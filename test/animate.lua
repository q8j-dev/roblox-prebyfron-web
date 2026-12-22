local player = game:GetService("Players").LocalPlayer
local body = player.Character or player.CharacterAdded:Wait()
local h = body:WaitForChild("Humanoid")
h.AnimationPlayed:Connect(function(t) warn("watch played", t.Animation.AnimationId, t.Length) end)
while true do
	wait(1)
	local l = {}
	for _, t in ipairs(h:GetPlayingAnimationTracks()) do table.insert(l, string.format("%s %.2f/%.2f x%.2f w%.2f", t.Animation.AnimationId, t.TimePosition, t.Length, t.Speed, t.WeightCurrent)) end
	warn("watch tracks", #l, table.concat(l, "; "))
end
