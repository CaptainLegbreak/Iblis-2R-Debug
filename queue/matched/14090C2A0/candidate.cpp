// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090C2A0;
struct Object_14090E3E0;
struct Object_14090C2A0
{
    char _unk0x00[0x18];
    Object_14090E3E0* p18;                  // 0x18
    char _unk0x20[0x60];
    int n80;                                // 0x80
};
struct Object_14090E3E0
{
    Object_14090E3E0** p00;                 // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x20];
    int n40;                                // 0x40
    char _unk0x44[0x10];
    int n54;                                // 0x54
    char _unk0x58[0x60];
    Object_14090E3E0* pB8;                  // 0xB8
};

void sub_000000014090E3E0(Object_14090E3E0*);   // 0x000000014090E3E0
void sub_0000000140A2A420(void*, int, int);   // 0x0000000140A2A420
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090C2A0
void sub_000000014090C2A0(Object_14090C2A0* pArg1, Object_14090E3E0* pArg2)
{
    Object_14090E3E0* pLocal1 = pArg2;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x511), 0));
    Object_14090C2A0* pLocal2 = pArg1;
    Object_14090E3E0* pLocal3 = pLocal2->p18;
    Object_14090E3E0* pLocal4 = nullptr;
    while (pLocal3 && pLocal3 != pLocal1)
    {
        pLocal4 = pLocal3;
        pLocal3 = pLocal3->pB8;
    }
    (void)(pLocal3 || (_wassert((wchar_t const*)L"ptRoomCurr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x51D), 0));
    if (pLocal4)
        pLocal4->pB8 = pLocal3->pB8;
    else
        pLocal2->p18 = pLocal3->pB8;
    for (int nLocal5 = 0; nLocal5 < pLocal1->n40; ++nLocal5)
    {
        Object_14090E3E0* pLocal6 = pLocal1->p00[nLocal5];
        if (pLocal6 == pLocal1)
            continue;
        for (int nLocal7 = 0; nLocal7 < pLocal6->n40; ++nLocal7)
        {
            if (pLocal6->p00[nLocal7] == pLocal1)
            {
                pLocal6->p00[nLocal7] = pLocal6->p00[(unsigned long long)(unsigned int)(pLocal6->n40 - 1)];
                --pLocal6->n40;
                --nLocal7;
                break;
            }
        }
    }
    sub_0000000140A2A420(pLocal1->p18, pLocal2->n80, pLocal1->n54);
    sub_000000014090E3E0(pLocal1);
}
