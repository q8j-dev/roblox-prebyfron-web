#include "web.h"
#include <math.h>
HAND(26dff90) { ENTER; double x = ST(0), y = ST(1); fp_pop(); ST(0) = atan2(y, x); RET(0); }
HAND(26dffd0) { ENTER; double y = ST(0), x = ST(1); fp_pop(); ST(0) = fmod(x, y); RET(0); }
HAND(26dffa0) { ENTER; ST(0) = sinh(ST(0)); RET(0); }
HAND(26dffb0) { ENTER; ST(0) = cosh(ST(0)); RET(0); }
HAND(26dffc0) { ENTER; ST(0) = tanh(ST(0)); RET(0); }
