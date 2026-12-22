local player = game:GetService("Players").LocalPlayer
wait(3)
local h = player.Character.Humanoid
player.CharacterAdded:Connect(function(b) warn("watch added", b, b:WaitForChild("HumanoidRootPart").Position) end)
player.CharacterRemoving:Connect(function(b) warn("watch removing", b) end)
h.Died:Connect(function() warn("watch died") end)
h.Health = 0
while true do
	wait(2)
	local b = player.Character
	warn("watch at", b, b and #b:GetChildren(), b and b:FindFirstChild("Humanoid") and b.Humanoid.Health)
end
