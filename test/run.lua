local player = game:GetService("Players").LocalPlayer
wait(1)
while true do
	game:GetService("RunService").Heartbeat:Wait()
	local body = player.Character
	local h = body and body:FindFirstChildOfClass("Humanoid")
	local a = h and h:FindFirstChildOfClass("Animator")
	if a and h.MoveDirection.Magnitude > 0 then
		local t = {}
		for _, k in ipairs(a:GetPlayingAnimationTracks()) do
			table.insert(t, string.format("%s w%.2f s%.2f t%.3f/%.2f", k.Animation and k.Animation.AnimationId:match("%d+$") or "?", k.WeightCurrent, k.Speed, k.TimePosition, k.Length))
		end
		local x = body:FindFirstChild("LeftHip", true).Transform:ToEulerAnglesXYZ()
		local v = body.HumanoidRootPart.Velocity
		warn("watch run", string.format("%.3f hip %.2f v %.1f", tick() % 100, x, v.Magnitude), table.concat(t, " | "))
	end
end
