// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409C3C80;
struct D2PresetRegionStrc;
struct Object_140B41A60;
struct Object_140B41A60_1;
struct Object_140B41A60_2;
struct Object_140B83740;
struct Object_140B41A60_2
{
    char _unk0x00[0x68];
    void* ap68[1];                          // 0x68
};
struct Object_140B41A60_1
{
    char _unk0x00[0x400];
};
struct Object_140B41A60
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1409C3C80
{
    char _unk0x00[0x28];
};
struct D2PresetRegionStrc
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
    Object_140B41A60_2* ptFile;         // 0x10
    int nX;                             // 0x18
    int nY;                             // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};

void* sub_00000001409C3C80(Object_1409C3C80*);   // 0x00000001409C3C80
void sub_0000000140B41770(unsigned char, D2PresetRegionStrc*, int, int);   // 0x0000000140B41770
// iblis: differs the types here are placeholders, and the code is the same
void DRLGPRESET_AddPresetRiverObjects(unsigned char, void*, int, void*);   // 0x0000000140B41820
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0
void sub_0000000140B83330(void*, void*, void*, int, void*);   // 0x0000000140B83330
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B83740(Object_140B83740*);   // 0x0000000140B83740

// 0x0000000140B41A60
void sub_0000000140B41A60(unsigned char nArg1, D2PresetRegionStrc* pArg2)
{
    Object_1409C3C80 tLocal1;
    sub_00000001409C3C80(&tLocal1);
    Object_140B41A60 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.n04 = 0;
    tLocal2.n08 = pArg2->n20;
    tLocal2.n0C = pArg2->n24;
    Object_140B41A60_1 tLocal3;
    sub_0000000140B83330(&tLocal1, pArg2->ptFile->ap68[0], &tLocal2, tLocal2.n08 + 1, &tLocal3);
    tLocal2.n00 = pArg2->nX;
    tLocal2.n04 = pArg2->nY;
    if (*pArg2->p08 == 27)
    {
        sub_0000000140B41770(nArg1, pArg2, tLocal2.n00, tLocal2.n04);
        DRLGPRESET_AddPresetRiverObjects(nArg1, pArg2, -1, &tLocal1);
    }
    else
    {
        for (int nLocal4 = 0; nLocal4 < tLocal2.n08; ++nLocal4)
        {
            long long nLocal5 = (long long)sub_0000000140B818B0(&tLocal1, nLocal4, 0);
            long long nLocal6 = nLocal5;
            unsigned char nLocal7 = (unsigned char)((unsigned long long)(nLocal6 & 0x3F00000) >> 20);
            unsigned char nLocal8 = (unsigned char)((unsigned long long)(nLocal6 & 0xFF00) >> 8);
            if (nLocal7 == 2 && nLocal8 == 24)
            {
                sub_0000000140B41770(nArg1, pArg2, nLocal4 + tLocal2.n00 + 1, tLocal2.n04);
                DRLGPRESET_AddPresetRiverObjects(nArg1, pArg2, nLocal4, &tLocal1);
                nLocal4 += 4;
            }
        }
    }
    sub_0000000140B83740((Object_140B83740*)(&tLocal1));
}
