local players = game:GetService("Players")
while true do
	game:GetService("RunService").Heartbeat:Wait()
	for _, p in ipairs(players:GetPlayers()) do
		local hip = p ~= players.LocalPlayer and p.Character and p.Character:FindFirstChild("LeftHip", true)
		local root = hip and p.Character:FindFirstChild("HumanoidRootPart")
		if root and root.Velocity.Magnitude > 10 then
			local t = {}
			for _, k in ipairs(p.Character.Humanoid.Animator:GetPlayingAnimationTracks()) do
				table.insert(t, string.format("w%.2f s%.2f t%.3f", k.WeightCurrent, k.Speed, k.TimePosition))
			end
			local x = hip.Transform:ToEulerAnglesXYZ()
			warn("watch other", p.Name, string.format("%.2f", x), table.concat(t, " | "))
		end
	end
end
