warn("watch num", 1, tostring(1), 1 .. "", string.format("%d %i %u %x %g %.14g %f", 1, 1, 1, 255, 1.5, 0.1, 2.5))
warn("watch place", game.PlaceId, game.GameId, tostring(game.PlaceId), game.PlaceId == 1, string.format("%d", game.PlaceId), string.format("%.0f", game.PlaceId))
warn("watch user", game.Players.LocalPlayer.UserId, "a" .. game.Players.LocalPlayer.UserId, string.format("%d", -5), 1e15, 123456789012, 2^53, 0.1 + 0.2, 1/3, 1e300, -0, 0/0, 1/0)
