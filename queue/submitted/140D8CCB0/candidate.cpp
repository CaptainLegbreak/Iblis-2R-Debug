// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D8CCB0;
struct Object_140D8CCB0_1;
struct Object_140D8CCB0_2;
struct ROOM;
struct Object_140D8CCB0_2
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
};
struct Object_140D8CCB0_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_140D8CCB0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x20];
    int an24[1];                            // 0x24
    char _unk0x28[0x20];
    int n48;                                // 0x48
};

void* sub_000000014090C0D0(unsigned char, void*, int, int, void*, void*);   // 0x000000014090C0D0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void* sub_000000014090D520(void*);   // 0x000000014090D520
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
void* sub_00000001409AF180(unsigned char, int);   // 0x00000001409AF180
void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00

// 0x0000000140D8CCB0
int sub_0000000140D8CCB0(Object_140D8CCB0_2* pArg1, ROOM* pArg2, int nArg3, int nArg4)
{
    if (!pArg2)
        return 0;
    int nLocal1 = DUNGEON_GetLevelIdFromRoom(pArg2);
    if (nLocal1 == 0)
        return 0;
    Object_140D8CCB0* pLocal2 = (Object_140D8CCB0*)sub_000000014090D520(pArg2);
    if (!pLocal2)
        return 0;
    Object_140D8CCB0_1* pLocal3 = (Object_140D8CCB0_1*)sub_00000001409AF180(pArg1->n106, nLocal1);
    int nLocal4 = pLocal3->n14;
    for (int nLocal5 = 0; nLocal5 < pLocal2->n48; ++nLocal5)
    {
        int nLocal6 = nArg3 - pLocal2->an00[nLocal5];
        int nLocal7 = nArg4 - pLocal2->an24[nLocal5];
        if (nLocal6 * nLocal6 + nLocal7 * nLocal7 < nLocal4)
            return 1;
    }
    void* pLocal8 = &pArg1->n190;
    void* pLocal9 = *(void**)sub_0000000140BA3D00(pLocal8, (void*)(unsigned long long)DrlgGetActNum(pArg1->n106, nLocal1));
    unsigned char nLocal10 = pArg1->n106;
    int nLocal11;
    int nLocal12;
    sub_000000014090C0D0(nLocal10, pLocal9, nLocal1, 11, &nLocal12, &nLocal11);
    if (nLocal12 > 0 && nLocal11 > 0)
    {
        sub_00000001409D1630(&nLocal12, &nLocal11);
        int nLocal13 = nArg3 - nLocal12;
        int nLocal14 = nArg4 - nLocal11;
        if (nLocal13 * nLocal13 + nLocal14 * nLocal14 < nLocal4)
            return 1;
    }
    return 0;
}
