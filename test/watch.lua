local player = game:GetService("Players").LocalPlayer
local input = game:GetService("UserInputService")
input.InputBegan:Connect(function(i, used) warn("watch began", i.UserInputType.Name, i.KeyCode.Name, used) end)
input.InputChanged:Connect(function(i, used) if i.UserInputType ~= Enum.UserInputType.MouseMovement then warn("watch changed", i.UserInputType.Name, i.Position.Z, used) end end)
input.InputEnded:Connect(function(i, used) warn("watch ended", i.UserInputType.Name, i.KeyCode.Name, used) end)
while true do
	wait(0.5)
	local body = player.Character
	local root = body and body:FindFirstChild("HumanoidRootPart")
	local h = body and body:FindFirstChildOfClass("Humanoid")
	if root and h then
		local p, c, a, f = root.Position, workspace.CurrentCamera.CFrame.p, h.MoveDirection, workspace.CurrentCamera.Focus.p
		warn(string.format("watch at %.1f %.1f %.1f camera %.1f %.1f %.1f focus %.1f %.1f %.1f move %.2f %.2f state %s behaviour %s delta %.1f", p.X, p.Y, p.Z, c.X, c.Y, c.Z, f.X, f.Y, f.Z, a.X, a.Z, h:GetState().Name, input.MouseBehavior.Name, input:GetMouseDelta().X))
	end
end
