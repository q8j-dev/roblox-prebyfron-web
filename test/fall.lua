local player = game:GetService("Players").LocalPlayer
local function watch(body)
	local h = body:WaitForChild("Humanoid")
	warn("watch spawned", body:GetFullName(), body:WaitForChild("HumanoidRootPart").Position)
	h.Died:Connect(function() warn("watch died") end)
	h.HealthChanged:Connect(function(n) warn("watch health", n) end)
	body.AncestryChanged:Connect(function() warn("watch moved", body.Parent) end)
	wait(3)
	body.HumanoidRootPart.CFrame = CFrame.new(1100, 10, 0)
end
player.CharacterAdded:Connect(watch)
if player.Character then spawn(function() watch(player.Character) end) end
while true do
	wait(2)
	local b = player.Character
	local r = b and b:FindFirstChild("HumanoidRootPart")
	warn("watch at", b, r and r.Position, b and #b:GetChildren(), b and b:FindFirstChild("Humanoid") and b.Humanoid.Health)
end
