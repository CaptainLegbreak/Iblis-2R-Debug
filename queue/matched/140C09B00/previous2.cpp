// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ItemData;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
    char _unk0x174[0x1C];
    unsigned char n190;                     // 0x190
};
struct ItemData
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

void* sub_000000014090C5E0(void*);   // 0x000000014090C5E0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_000000014090DF40(void*);   // 0x000000014090DF40
void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the pointer types here are ours, and the code is the same
ItemData* UnitGetItemData(UNIT*);   // 0x00000001409F4C50
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000140C11530(void*, void*);   // 0x0000000140C11530
// iblis: differs the pointer types here are ours, and the code is the same

// 0x0000000140C09B00
void sub_0000000140C09B00(D2GameStrc* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n190;
    void* pLocal2 = *(void**)sub_0000000140BA3D00(pLocal1, (void*)(long long)nArg2);
    if (!pLocal2)
        return;
    int nLocal3 = pArg1->nFrame;
    void* pLocal4 = sub_000000014090C5E0(pLocal2);
    while (pLocal4)
    {
        UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal4);
        while (pLocal5)
        {
            UNIT* pLocal6 = pLocal5;
            pLocal5 = sub_00000001409F4150(pLocal6);
            if (UnitGetType(pLocal6) != 4)
                continue;
            ItemData* pLocal7 = UnitGetItemData(pLocal6);
            if (pLocal7->n38 == 0)
                continue;
            if (pLocal7->n38 > nLocal3)
                continue;
            sub_0000000140C11530(pArg1, pLocal6);
        }
        pLocal4 = sub_000000014090DF40(pLocal4);
    }
}
