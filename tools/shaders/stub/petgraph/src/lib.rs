pub struct Directed;
pub mod graphmap {
    use std::{collections::BTreeMap, marker::PhantomData};
    pub struct GraphMap<N, E, D> {
        pub order: Vec<N>,
        pub edges: BTreeMap<N, Vec<N>>,
        mark: PhantomData<(E, D)>,
    }
    impl<N: Copy + Ord, E, D> GraphMap<N, E, D> {
        pub fn new() -> Self {
            Self { order: vec![], edges: BTreeMap::new(), mark: PhantomData }
        }
        pub fn clear(&mut self) {
            self.order.clear();
            self.edges.clear();
        }
        pub fn add_node(&mut self, n: N) -> N {
            if !self.order.contains(&n) {
                self.order.push(n);
            }
            n
        }
        pub fn add_edge(&mut self, a: N, b: N, _: E) -> Option<E> {
            self.add_node(a);
            self.add_node(b);
            let list = self.edges.entry(a).or_default();
            if !list.contains(&b) {
                list.push(b);
            }
            None
        }
    }
}
pub mod algo {
    use super::graphmap::GraphMap;
    use std::collections::BTreeMap;
    pub struct Cycle<N>(N);
    impl<N: Copy> Cycle<N> {
        pub fn node_id(&self) -> N {
            self.0
        }
    }
    fn visit<N: Copy + Ord, E, D>(g: &GraphMap<N, E, D>, n: N, state: &mut BTreeMap<N, u8>, out: &mut Vec<N>) -> Result<(), Cycle<N>> {
        match state.get(&n) {
            Some(1) => return Err(Cycle(n)),
            Some(_) => return Ok(()),
            None => {}
        }
        state.insert(n, 1);
        for &m in g.edges.get(&n).into_iter().flatten() {
            visit(g, m, state, out)?;
        }
        state.insert(n, 2);
        out.push(n);
        Ok(())
    }
    pub fn toposort<N: Copy + Ord, E, D>(g: &GraphMap<N, E, D>, _: Option<()>) -> Result<Vec<N>, Cycle<N>> {
        let mut out = vec![];
        let mut state = BTreeMap::new();
        for &n in &g.order {
            visit(g, n, &mut state, &mut out)?;
        }
        out.reverse();
        Ok(out)
    }
}
