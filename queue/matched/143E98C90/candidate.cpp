// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E98C90;
struct Object_143E98C90_1;
struct Object_143E98C90_2;
struct Object_143E98C90_2
{
    char _unk0x00[0x38];
    Object_143E98C90* p38;                  // 0x38
};
struct Object_143E98C90_1
{
    char _unk0x00[0x50010];
    Object_143E98C90* p50010;               // 0x50010
    Object_143E98C90* p50018;               // 0x50018
    Object_143E98C90* p50020;               // 0x50020
    Object_143E98C90* p50028;               // 0x50028
};
struct Object_143E98C90
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0xC];
    Object_143E98C90_2* p30;                // 0x30
    Object_143E98C90* p38;                  // 0x38
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143E98A60(void*, int);   // 0x0000000143E98A60

// 0x0000000143E98C90
void* sub_0000000143E98C90(Object_143E98C90_1* pArg1, Object_143E98C90* pArg2)
{
    (void)(pArg2 || (_wassert((wchar_t const*)L"ptBlock", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x95D), 0));
    if (pArg2->n20 & 1)
    {
        if (!pArg1->p50020)
            return pArg2;
        if (pArg2 == pArg1->p50020)
            return sub_0000000143E98A60(pArg1, 1);
        if (pArg2 == pArg1->p50028)
        {
            pArg1->p50028 = pArg1->p50028->p38;
            pArg1->p50028->p30 = nullptr;
        }
        else if (!pArg2->p38 && !pArg2->p30)
            return pArg2;
        else
        {
            if (pArg2->p38)
                pArg2->p38->p30 = pArg2->p30;
            if (pArg2->p30)
                pArg2->p30->p38 = pArg2->p38;
        }
    }
    else
    {
        if (!pArg1->p50010)
            return pArg2;
        if (pArg2 == pArg1->p50010)
            return sub_0000000143E98A60(pArg1, 0);
        if (pArg2 == pArg1->p50018)
        {
            pArg1->p50018 = pArg1->p50018->p38;
            pArg1->p50018->p30 = nullptr;
        }
        else if (!pArg2->p38 && !pArg2->p30)
            return pArg2;
        else
        {
            if (pArg2->p38)
                pArg2->p38->p30 = pArg2->p30;
            if (pArg2->p30)
                pArg2->p30->p38 = pArg2->p38;
        }
    }
    pArg2->p30 = nullptr;
    pArg2->p38 = nullptr;
    return pArg2;
}
