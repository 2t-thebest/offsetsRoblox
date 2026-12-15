#pragma once
#include <cstdint>

namespace offsets {
    inline constexpr uintptr_t FakeDataModelPointer = 0x9B1EF88;
    inline constexpr uintptr_t FakeDataModelToDataModel = 0x1F8;
    inline constexpr uintptr_t VisualEnginePointer = 0x8D17838;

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
}
