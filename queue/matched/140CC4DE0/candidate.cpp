// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2AiControlStrc;
struct Object_140CC4DE0;
struct Object_140CC4DE0_1;
struct Object_140CC6AE0_Arg3;
struct UNIT;
struct Object_140CC6AE0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_140CC4DE0_1
{
    void* _unk0x00[2];
};
struct Object_140CC4DE0
{
    void* _unk0x00[2];
};
struct D2AiControlStrc
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_000000014068C050(void*);   // 0x000000014068C050
void* sub_0000000140958E90(void*, void*, void*);   // 0x0000000140958E90
void* sub_0000000140CC6AE0(void*, void*, Object_140CC6AE0_Arg3);   // 0x0000000140CC6AE0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CC6C60(void*, void*, void*);   // 0x0000000140CC6C60
void* sub_0000000140CC7920(void*);   // 0x0000000140CC7920
void* sub_0000000140CC7960(void*);   // 0x0000000140CC7960

// 0x0000000140CC4DE0
int sub_0000000140CC4DE0(void* pArg1, UNIT* pArg2)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg2);
    if (!pLocal1)
        return 0;
    Object_140CC4DE0 tLocal2;
    Object_140CC4DE0_1 tLocal3;
    tLocal3 = *(Object_140CC4DE0_1*)sub_0000000140CC6C60(&tLocal2, &pArg1, &pArg2);
    Object_140CC4DE0_1 tLocal4;
    tLocal4 = tLocal3;
    void* pLocal5 = sub_0000000140CC7960(&pLocal1->n88);
    void* pLocal6 = sub_0000000140CC7920(&pLocal1->n88);
    void* pLocal7 = sub_0000000140CC6AE0(pLocal6, pLocal5, *(Object_140CC6AE0_Arg3*)(&tLocal4));
    void* pLocal8 = &pLocal1->n88;
    sub_0000000140958E90(pLocal8, pLocal7, sub_0000000140CC7960(&pLocal1->n88));
    return sub_00000001403D26B0(sub_000000014068C050(&pLocal1->n88));
}
