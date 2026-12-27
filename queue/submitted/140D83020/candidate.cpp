// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D83020;
struct Object_140D83020_1;
struct D2InactiveMonsterStrc;
struct D2InactiveMonsterStrc
{
    char _unk0x00[0x8];
    int nClassId;                       // 0x08
    char _unk0x0C[0x14];
    void* pMinionList;                  // 0x20
    char _unk0x28[0xA8];
    D2InactiveMonsterStrc* pNext;       // 0xD0
};
struct Object_140D83020_1
{
    char _unk0x00[0x10];
    D2InactiveMonsterStrc* p10;         // 0x10
    char _unk0x18[0x8];
    Object_140D83020_1* p20;                // 0x20
};
struct Object_140D83020
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
};

void sub_0000000140CC4A10(void*, void*);   // 0x0000000140CC4A10
void sub_0000000140D83140(void*, void*);   // 0x0000000140D83140
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D86240(void*, void*);   // 0x0000000140D86240

// 0x0000000140D83020
void sub_0000000140D83020(Object_140D83020* pArg1, unsigned short nArg2, unsigned char nArg3)
{
    void* pLocal1 = &pArg1->n1B8;
    Object_140D83020_1* pLocal2 = *(Object_140D83020_1**)sub_0000000140D86240(pLocal1, (void*)(unsigned long long)(unsigned int)nArg3);
    while (pLocal2)
    {
        D2InactiveMonsterStrc* pLocal3 = pLocal2->p10;
        D2InactiveMonsterStrc* pLocal4 = nullptr;
        while (pLocal3)
        {
            if (pLocal3->nClassId == nArg2)
            {
                if (pLocal3 == pLocal2->p10)
                    pLocal2->p10 = pLocal3->pNext;
                else
                    pLocal4->pNext = pLocal3->pNext;
                sub_0000000140CC4A10(pArg1, pLocal3->pMinionList);
                sub_0000000140D83140(pArg1, pLocal3);
                return;
            }
            pLocal4 = pLocal3;
            pLocal3 = pLocal3->pNext;
        }
        pLocal2 = pLocal2->p20;
    }
}
