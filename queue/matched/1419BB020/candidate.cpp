// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BB020;
struct Object_1419BB020_1;
struct Object_1419BB020_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
    Object_1419BB020_1* p28;                // 0x28
};
struct Object_1419BB020
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1419BB020* p10;                  // 0x10
    char _unk0x18[0x8];
    Object_1419BB020* p20;                  // 0x20
    Object_1419BB020_1* p28;                // 0x28
    char _unk0x30[0x4];
    int n34;                                // 0x34
};

// 0x00000001419BB020
void sub_00000001419BB020(Object_1419BB020* pArg1, Object_1419BB020* pArg2, Object_1419BB020* pArg3)
{
    for (; pArg1 != pArg2 && pArg1; pArg1 = pArg1->p10)
    {
        Object_1419BB020_1* pLocal1;
        switch (pArg1->n08)
        {
        case 16:
            if (pArg3)
                pArg3->n34 = 0;
            pLocal1 = pArg1->p28;
            for (; pLocal1; pLocal1 = pLocal1->p28)
            {
                sub_00000001419BB020((Object_1419BB020*)pLocal1->p10, (Object_1419BB020*)pLocal1->p20, pArg3);
            }
            break;
        case 10:
        case 11:
            sub_00000001419BB020(pArg1->p20, nullptr, nullptr);
            break;
        case 18:
            if (pArg3)
            {
                pArg3->n34 = 0;
                pArg1->n34 = 0;
            }
            else
                pArg3 = pArg1;
            break;
        case 19:
            if (pArg3 == pArg1->p20)
            {
                if (pArg3->n34 == -1)
                    pArg3->n34 = 1;
                pArg3 = nullptr;
            }
        }
    }
}
