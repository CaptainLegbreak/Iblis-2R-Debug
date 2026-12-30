#pragma once
// What the controller manager keeps for each of the eight players (D2Client/Game/ControllerManager.cpp).
#include "blz/array.h"

struct ControllerVector
{
    float x;                                // 0x00
    float y;                                // 0x04
};
// A thing with a constructor, a move and a destructor of its own; what it holds isn't known.
struct ControllerUserHandle
{
    ControllerUserHandle();                 // 0x000000014052F320
    ~ControllerUserHandle();                // 0x0000000140530B20
    ControllerUserHandle& operator=(ControllerUserHandle&& x);   // 0x0000000140531120

    int _unk0x00[2];
};
struct ControllerUserTime
{
    ControllerUserTime();                   // 0x0000000140535610

    long long n00;                          // 0x00
};
struct ControllerButtonQueue                // the last two buttons, 20 bytes each
{
    ControllerButtonQueue();                // 0x0000000140520A30

    int an00[10];                           // 0x00
};
struct ControllerUser
{
    unsigned char n00 = 0;                  // 0x00
    unsigned char n01 = 0;                  // 0x01
    unsigned char n02 = 0;                  // 0x02
    ControllerVector t04;                   // 0x04
    ControllerVector t0C;                   // 0x0C
    unsigned char n14 = 0;                  // 0x14
    int n18 = -1;                           // 0x18
    int controllerActiveSkillButton = -1;   // 0x1C
    unsigned char n20 = 0;                  // 0x20
    int n24 = -1;                           // 0x24  which of the skills' data (m_customSkillData)
    int n28 = -1;                           // 0x28
    ControllerUserHandle t2C;               // 0x2C
    ControllerUserHandle t34;               // 0x34
    int n3C = -1;                           // 0x3C
    int n40 = -1;                           // 0x40
    unsigned char n44 = 0;                  // 0x44
    int n48 = 0;                            // 0x48
    int n4C = 0;                            // 0x4C
    int n50 = 0;                            // 0x50
    ControllerVector t54;                   // 0x54
    ControllerUserTime t60;                 // 0x60
    int n68 = 0;                            // 0x68
    unsigned char n6C = 0;                  // 0x6C
    unsigned char n6D = 0;                  // 0x6D
    ControllerUserTime t70;                 // 0x70
    unsigned char n78 = 0;                  // 0x78
    ControllerUserTime t80;                 // 0x80
    int n88 = 0;                            // 0x88
    ControllerButtonQueue t8C;              // 0x8C
};
typedef blz::array<ControllerUser, 8> ControllerUserList;
