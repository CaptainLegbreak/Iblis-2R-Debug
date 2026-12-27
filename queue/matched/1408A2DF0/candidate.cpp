// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct Object_1408A2DF0_1;
struct UNIT;
struct Object_1408A2DF0_1
{
    int n00;                                // 0x00
};
struct D2SkillsTxt
{
    char _unk0x00[0x1B8];
    int an1B8[1];                           // 0x1B8
};

int sub_000000014036B240();   // 0x000000014036B240
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014061A220(void*, int, int, int, int, int, int, int, int, int);   // 0x000000014061A220
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
bool sub_0000000140704AA0(void*, int, int, void*, void*);   // 0x0000000140704AA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001407050B0(int, void*, int, int, int, int, int, int, int);   // 0x00000001407050B0
void sub_00000001409DCC90(int*, int*);   // 0x00000001409DCC90
void sub_00000001409DCD40(void*, void*);   // 0x00000001409DCD40
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
bool sub_0000000140A003D0(void*);   // 0x0000000140A003D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF6290(void*, int, int);   // 0x0000000140AF6290

// 0x00000001408A2DF0
bool sub_00000001408A2DF0(UNIT* pArg1, D2SkillsTxt* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7, unsigned char nArg8)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if ((!sub_0000000140A003D0(pArg1) || !sub_0000000140704AA0(pArg1, nArg6, nArg4, &nLocal1, &nLocal2)) && !sub_0000000140704960(pArg1, &nLocal1, &nLocal2))
        return false;
    int nLocal3 = UnitGetGameX(pArg1);
    int nLocal4 = UnitGetGameY(pArg1);
    int nLocal5 = nLocal1 - nLocal3;
    int nLocal6 = nLocal2 - nLocal4;
    sub_00000001409DCC90(&nLocal5, &nLocal6);
    sub_00000001409DCD40(&nLocal5, &nLocal6);
    int nLocal7 = -1;
    unsigned char nLocal8 = pArg2->an1B8[11] != 0 ? true : false;
    for (int nLocal9 = 0; nLocal9 < nArg5; ++nLocal9)
    {
        int nLocal10 = 0;
        int nLocal11 = 0;
        if (nArg8 && nLocal9 > 0)
        {
            int nLocal12 = (nLocal9 + 1) / 2;
            nLocal10 = nLocal5 * nLocal7 * nLocal12;
            nLocal11 = nLocal6 * nLocal7 * nLocal12;
            nLocal7 *= -1;
        }
        int nLocal13 = nLocal8 ? sub_000000014036B240() : GetUnitCastId(pArg1);
        void* pLocal14 = nullptr;
        if (nArg7)
            pLocal14 = sub_000000014061A220(pArg1, nArg6, nLocal10, nLocal11, nLocal1, nLocal2, nArg3, nArg4, nLocal13, 0);
        else
            pLocal14 = sub_00000001407050B0(nArg6, pArg1, nArg3, nArg4, nLocal13, nLocal10, nLocal11, nLocal1, nLocal2);
        if (pLocal14)
        {
            Object_1408A2DF0_1 tLocal15 = {};
            tLocal15.n00 = nLocal9;
            sub_0000000140AF6290(pLocal14, 10, tLocal15.n00);
        }
    }
    return true;
}
