// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2ClientStrc;
struct Object_140C7C370;
struct Object_140C7C370_1;
struct UNIT;
struct Object_140C7C370_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140C7C370
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};

extern void* g_0000000145D276A8;   // 0x0000000145D276A8
extern void* g_0000000145D276F8;   // 0x0000000145D276F8
unsigned long long sub_000000014095E190(unsigned char, int);   // 0x000000014095E190
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
unsigned short sub_0000000140A3FB10(UNIT*, int);   // 0x0000000140A3FB10
int ITEMSDataGetFlags(void*);   // 0x0000000140A40370
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
void sub_0000000140C7C240(D2ClientStrc*, unsigned char);   // 0x0000000140C7C240
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
int bcStrCmp(void*, void*);   // 0x00000001437763E0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C7C370
void sub_0000000140C7C370(D2ClientStrc* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned char nArg4)
{
    if (!pArg2 || pArg2 != CLIENTS_GetPlayerFromClient(pArg1, 0))
        return;
    if (!pArg3 || UnitGetType(pArg3) != 4 || !(ITEMSDataGetFlags(pArg3) & 0x10))
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    int nLocal2 = sub_0000000140A3F7E0(pArg3);
    if (nLocal2 == 7)
    {
        int nLocal3 = sub_0000000140A40920(pArg3);
        unsigned char nLocal4 = nLocal3 != -1 ? true : false;
        if (nLocal4)
        {
            Object_140C7C370* pLocal5 = (Object_140C7C370*)((void*)sub_000000014040F100(nLocal1, nLocal3));
            if (pLocal5 && !bcStrCmp(&pLocal5->n02, g_0000000145D276F8))
                sub_0000000140C7C240(pArg1, 27);
        }
        else if (sub_0000000140A41D30(pArg3) == 0x20647473)
            sub_0000000140C7C240(pArg1, 26);
    }
    if (nLocal2 == 4 && !nArg4)
    {
        unsigned short nLocal6 = sub_0000000140A3FB10(pArg3, 0);
        unsigned char nLocal7 = nLocal6 ? true : false;
        if (nLocal7)
        {
            Object_140C7C370_1* pLocal8 = (Object_140C7C370_1*)sub_000000014095E190(nLocal1, nLocal6);
            if (pLocal8 && !bcStrCmp(&pLocal8->n00, g_0000000145D276A8))
                sub_0000000140C7C240(pArg1, 23);
        }
    }
}
