wait(3)
local player = game:GetService("Players").LocalPlayer
local run = game:GetService("RunService")
local input = game:GetService("UserInputService")
for _, c in ipairs(workspace:GetDescendants()) do
	if c:IsA("Camera") then warn("watch camera", c:GetFullName(), c == workspace.CurrentCamera, c.CameraType.Name, c.CameraSubject, c.CFrame.p) end
end
warn("watch modes", player.CameraMode.Name, player.DevComputerCameraMode.Name, player.CameraMinZoomDistance, player.CameraMaxZoomDistance, input.MouseEnabled, input.KeyboardEnabled, input.TouchEnabled, input.GamepadEnabled)
local first = workspace.CurrentCamera
workspace:GetPropertyChangedSignal("CurrentCamera"):Connect(function() warn("watch new camera", workspace.CurrentCamera, workspace.CurrentCamera:GetFullName(), workspace.CurrentCamera.CameraType.Name) end)
first:GetPropertyChangedSignal("CameraType"):Connect(function() warn("watch type", first.CameraType.Name, debug.traceback()) end)
workspace.DescendantAdded:Connect(function(c) warn("watch added", c:GetFullName()) end)
workspace.DescendantRemoving:Connect(function(c) warn("watch removing", c:GetFullName()) end)
local n = 0
input.InputBegan:Connect(function(i) warn("watch began", i.UserInputType.Name) end)
run.RenderStepped:Connect(function() n = n + 1 if n % 60 == 0 then warn("watch render", first == workspace.CurrentCamera, first.CFrame.p, workspace.CurrentCamera.CFrame.p, workspace.CurrentCamera.CameraType.Name, workspace.CurrentCamera.CameraSubject) end end)
input.InputChanged:Connect(function(i, used) warn("watch input", i.UserInputType.Name, i.Position, i.Delta, used) end)
