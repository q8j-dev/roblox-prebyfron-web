local player = game:GetService("Players").LocalPlayer
while true do
	wait(0.25)
	local body = player.Character
	local h = body and body:FindFirstChildOfClass("Humanoid")
	local a = h and h:FindFirstChildOfClass("Animator")
	if a then
		local t = {}
		for _, k in ipairs(a:GetPlayingAnimationTracks()) do
			table.insert(t, string.format("%s w%.2f s%.2f t%.2f/%.2f %s", k.Animation and k.Animation.AnimationId:match("%d+$") or "?", k.WeightCurrent, k.Speed, k.TimePosition, k.Length, tostring(k.Looped)))
		end
		local e = body:FindFirstChild("LeftElbow", true)
		local s = body:FindFirstChild("LeftShoulder", true)
		local x, y, z = s.Transform:ToEulerAnglesXYZ()
		warn("watch tracks", h.HipHeight, h.AutomaticScalingEnabled, h.RigType, string.format("%.2f %.2f %.2f", x, y, z), #a:GetPlayingAnimationTracks(), table.concat(t, " | "))
	end
end
