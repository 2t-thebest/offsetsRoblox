#pragma once
#include <cstdint>

namespace offsets {
    inline constexpr uintptr_t FakeDataModelPointer = 0x9c22af8;
    inline constexpr uintptr_t FakeDataModelToDataModel = 0x1F8;
    inline constexpr uintptr_t VisualEnginePointer = 0x8e878f8;

    inline constexpr uintptr_t LocalPlayer = 0x118;
    inline constexpr uintptr_t ModelInstance = 0x2D0;
    inline constexpr uintptr_t NameContainer = 0x68;
    inline constexpr uintptr_t Name = 0x0;
    inline constexpr uintptr_t ClassDescriptor = 0x18;
    inline constexpr uintptr_t ClassDescriptorToClassName = 0x8;
    inline constexpr uintptr_t Parent = 0x60;
    inline constexpr uintptr_t Children = 0x70;
    inline constexpr uintptr_t ChildrenEnd = 0x8;

    inline constexpr uintptr_t Primitive = 0x178;
    inline constexpr uintptr_t Position = 0xD4;
    inline constexpr uintptr_t CFrame = 0xB0;

    inline constexpr uintptr_t Team = 0x310;
    inline constexpr uintptr_t Health = 0x184;
    inline constexpr uintptr_t MaxHealth = 0x1A0;

    inline constexpr uintptr_t WalkSpeed = 0x1C8;
    inline constexpr uintptr_t WalkSpeedCheck = 0x39C;
    inline constexpr uintptr_t JumpPower = 0x19C;

    inline constexpr uintptr_t viewmatrix = 0x1B0;

    inline constexpr uintptr_t ChamsVisualEngineRenderView = 0xC50;
    inline constexpr uintptr_t ChamsVisualEngineDimensions = 0xB10;

    inline constexpr uintptr_t ChamsRenderViewDeviceD3D11 = 0x10;
    inline constexpr uintptr_t ChamsD3DDevicePtr = 0x198;
    inline constexpr uintptr_t ChamsD3DContextPtr = 0x1A0;
    inline constexpr uintptr_t ChamsD3DContextObj = 0x1F0;
    inline constexpr uintptr_t ChamsD3DSwapChainPtr = 0x80;

    inline constexpr uintptr_t ChamsD3DDeviceVTable = 0x75B2950;
    inline constexpr uintptr_t ChamsGeometryD3D11VTable = 0x75B3130;
    inline constexpr uintptr_t ChamsFastClusterVTable = 0x7617648;
    inline constexpr uintptr_t ChamsFastClusterVTableSub = 0x7617508;
    inline constexpr uintptr_t ChamsFastClusterBindingVTable = 0x76184D0;
    inline constexpr uintptr_t ChamsFastClusterEntityVTable = 0x76185B0;

    inline constexpr uintptr_t ChamsFastClusterBindingSubobject = 0x90;
    inline constexpr uintptr_t ChamsFastClusterEntityBegin = 0x48;
    inline constexpr uintptr_t ChamsFastClusterEntityEnd = 0x50;
    inline constexpr uintptr_t ChamsFastClusterBindingOwner = 0x60;
    inline constexpr uintptr_t ChamsFastClusterEntityMaterial = 0x20;
    inline constexpr uintptr_t ChamsFastClusterEntityDecal = 0x48;

    inline constexpr uintptr_t ChamsBasePartClusterNode = 0x180;

    inline constexpr uintptr_t ChamsDebugDisableFastClusterOcclusionCulling = 0x86f1a08;
}
