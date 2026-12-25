// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436976E0;
struct Object_1436976E0_1;
struct Object_1436976E0_2;
struct Object_1436976E0_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x74];
    int n7C;                                // 0x7C
};
struct Object_1436976E0_1
{
    char _unk0x00[0x158];
    int n158;                               // 0x158
    char _unk0x15C[0xA];
    unsigned char n166;                     // 0x166
    char _unk0x167[0x281];
    Object_1436976E0_2* p3E8;               // 0x3E8
};
struct Object_1436976E0
{
    char _unk0x00[0x12D0];
    unsigned char n12D0;                    // 0x12D0
    char _unk0x12D1[0x2F];
    int n1300;                              // 0x1300
    unsigned char an1304[1];                // 0x1304
    char _unk0x1305[0x2F];
    int n1334;                              // 0x1334
    void* p1338;                            // 0x1338
    int n1340;                              // 0x1340
};

// 0x00000001436976E0
void sub_00000001436976E0(Object_1436976E0* pArg1, Object_1436976E0_1* pArg2, char* pArg3, int nArg4)
{
    memcpy(&pArg1->n12D0, (const void*)(&pArg2->n166), 46);
    if (pArg3 && pArg3[0])
        memcpy(pArg1->an1304, (const void*)pArg3, 46);
    else
        pArg1->an1304[0] = 0;
    pArg1->p1338 = pArg2->p3E8->p00;
    pArg1->n1340 = pArg2->p3E8->n7C;
    pArg1->n1300 = pArg2->n158;
    pArg1->n1334 = nArg4;
}
