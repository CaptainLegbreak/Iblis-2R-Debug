// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406CAE20;
#pragma pack(push, 1)
struct Object_1406CAE20
{
    char _unk0x00[0xB5];
    unsigned char nB5;                      // 0xB5
    unsigned char nB6;                      // 0xB6
    unsigned short nB7;                     // 0xB7
    unsigned short nB9;                     // 0xB9
    char _unk0xBB[0x8];
    unsigned short nC3;                     // 0xC3
    unsigned short nC5;                     // 0xC5
};
#pragma pack(pop)

float sub_0000000140422080(int);   // 0x0000000140422080
int sub_00000001406C0130(int, int);   // 0x00000001406C0130
void sub_0000000141567330(void*, int);   // 0x0000000141567330
void sub_00000001415675E0(void*, int);   // 0x00000001415675E0
void sub_0000000141567C70(void*, float);   // 0x0000000141567C70
void sub_0000000141567D50(void*, float);   // 0x0000000141567D50
void D2SoundSampleSetMinDistance(void*, float);   // 0x0000000141567E30

// 0x00000001406CAE20
void sub_00000001406CAE20(void* pArg1, Object_1406CAE20* pArg2, int nArg3, int* pArg4, int* pArg5)
{
    int nLocal1 = 0;
    if (!pArg4)
        pArg4 = &nLocal1;
    int nLocal2 = 0;
    if (!pArg5)
        pArg5 = &nLocal2;
    sub_0000000141567C70(pArg1, (float)pArg2->nC3 / 1e+02f);
    sub_0000000141567D50(pArg1, (float)pArg2->nC5);
    D2SoundSampleSetMinDistance(pArg1, sub_0000000140422080(nArg3));
    *pArg4 = sub_00000001406C0130(pArg2->nB5, pArg2->nB6);
    sub_0000000141567330(pArg1, *pArg4);
    *pArg5 = 100;
    if (pArg2->nB7 && pArg2->nB9)
        *pArg5 = sub_00000001406C0130(pArg2->nB7, pArg2->nB9);
    sub_00000001415675E0(pArg1, *pArg5);
}
