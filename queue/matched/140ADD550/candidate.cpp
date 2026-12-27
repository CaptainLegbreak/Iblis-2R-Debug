// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140ADD550;
struct Object_140ADD550_1;
struct ROOM;
struct Object_140ADD550_1
{
    char _unk0x00[0x34];
    short n34;                              // 0x34
    char _unk0x36[0xC6];
    short anFC[1];                          // 0xFC
};
struct Object_140ADD550
{
    char _unk0x00[0x1E];
    short an1E[1];                          // 0x1E
    char _unk0x20[0x1B];
    unsigned char n3B;                      // 0x3B
    char _unk0x3C[0x2];
    short an3E[1];                          // 0x3E
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
int sub_0000000140A8D450(unsigned char, int, int*, int*);   // 0x0000000140A8D450

// 0x0000000140ADD550
int sub_0000000140ADD550(unsigned char nArg1, ROOM* pArg2, int nArg3)
{
    Object_140ADD550* pLocal1 = (Object_140ADD550*)DATATBLS_GetLevelsTxtRecord(nArg1, RoomGetLevelID(pArg2));
    if (!pLocal1->n3B)
        return nArg3;
    int nLocal2 = sub_00000001403A84D0(nArg1, nArg3);
    Object_140ADD550_1* pLocal3 = (Object_140ADD550_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nArg1, nLocal2));
    if (!pLocal3)
        return nArg3;
    for (int nLocal4 = 0; nLocal4 < pLocal1->n3B; ++nLocal4)
    {
        int nLocal5 = pLocal1->an3E[nLocal4];
        if (sub_00000001403A84D0(nArg1, nLocal5) == nLocal2)
            return nLocal5;
    }
    int nLocal6 = pLocal3->n34;
    int nLocal7;
    sub_0000000140A8D450(nArg1, nArg3, &nLocal7, nullptr);
    for (int nLocal8 = 0; nLocal8 < nLocal7; ++nLocal8)
    {
        if (nLocal6 < 0)
            return nArg3;
        pLocal3 = (Object_140ADD550_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nArg1, nLocal6));
        if (!pLocal3)
            return nArg3;
        if (pLocal3->anFC[0] > pLocal1->an1E[0] + 1)
            return nArg3;
        nArg3 = nLocal6;
        nLocal6 = pLocal3->n34;
    }
    return nArg3;
}
