// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct D2PetGoalStrc;
struct D2PetAiParamsStrc;
struct UNIT;
struct D2PetGoalStrc
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0xD];
    unsigned char n25;                      // 0x25
    char _unk0x26[0x2];
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
bool sub_0000000140F05760(D2GameStrc*, UNIT*, D2PetAiParamsStrc*, D2PetGoalStrc*, D2PetGoalStrc*);   // 0x0000000140F05760
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140F0AA30(int);   // 0x0000000140F0AA30
void* begin(void*);   // 0x0000000140F0EC00
void* end(void*);   // 0x0000000140F0EF70

// 0x0000000140F05C10
bool sub_0000000140F05C10(D2GameStrc* pArg1, UNIT* pArg2, D2PetAiParamsStrc* pArg3, D2PetGoalStrc* pArg4, void* pArg5)
{
    D2PetGoalStrc* pLocal1 = nullptr;
    int nLocal2 = 0;
    for (D2PetGoalStrc* pLocal3 = (D2PetGoalStrc*)begin(pArg5); (void*)pLocal3 != (void*)end(pArg5); ++pLocal3)
    {
        if (pLocal3->n10 == sub_0000000140F0AA30(0x80000000))
            continue;
        else if (pLocal3->n10 == sub_0000000140F0AA30(0x7FFFFFFF))
        {
            if (sub_0000000140F05760(pArg1, pArg2, pArg3, pArg4, pLocal3))
                return true;
            continue;
        }
        int nLocal4 = 1;
        nLocal2 += *(int*)bcMax(&pLocal3->n10, &nLocal4);
        pLocal3->n10 = nLocal2;
        if (pLocal3->n25 || !pLocal1 && pLocal3->n14 == 0)
            pLocal1 = pLocal3;
    }
    if (nLocal2 > 0)
    {
        D2SeedStrc* pLocal5 = UNITS_GetSeed(pArg2);
        int nLocal6 = sub_0000000140491090(pLocal5, nLocal2);
        for (D2PetGoalStrc* pLocal7 = (D2PetGoalStrc*)begin(pArg5); (void*)pLocal7 != (void*)end(pArg5); ++pLocal7)
        {
            if (pLocal7->n10 == sub_0000000140F0AA30(0x80000000) || pLocal7->n10 == sub_0000000140F0AA30(0x7FFFFFFF))
                continue;
            if (nLocal6 > pLocal7->n10)
                continue;
            if (sub_0000000140F05760(pArg1, pArg2, pArg3, pArg4, pLocal7))
                return true;
            break;
        }
    }
    if (pLocal1 && sub_0000000140F05760(pArg1, pArg2, pArg3, pArg4, pLocal1))
        return true;
    return false;
}
