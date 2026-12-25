// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439B8390;
struct Object_1439B8390_1;
struct Object_1439B8390_1
{
    Object_1439B8390* p00;                  // 0x00
    Object_1439B8390* p08;                  // 0x08
};
struct Object_1439B8390
{
    char _unk0x00[0x4];
};

void* sub_00000001439B7660(void*, void*, void*);   // 0x00000001439B7660
void sub_00000001439B77E0(void*, void*, void*);   // 0x00000001439B77E0
void* sub_00000001439B7A30(void*, void*, void*, void*);   // 0x00000001439B7A30
void sub_00000001439B8320(void*, void*, void*);   // 0x00000001439B8320

// 0x00000001439B8390
void sub_00000001439B8390(Object_1439B8390* pArg1, Object_1439B8390* pArg2, long long nArg3, void* pArg4)
{
    for (;;)
    {
        if (pArg2 - pArg1 <= 32)
        {
            sub_00000001439B7660(pArg1, pArg2, pArg4);
            break;
        }
        if (nArg3 <= 0)
        {
            sub_00000001439B77E0(pArg1, pArg2, pArg4);
            sub_00000001439B8320(pArg1, pArg2, pArg4);
            break;
        }
        Object_1439B8390_1 tLocal1;
        sub_00000001439B7A30(&tLocal1, pArg1, pArg2, pArg4);
        nArg3 = (nArg3 >> 1) + (nArg3 >> 2);
        if (tLocal1.p00 - pArg1 < pArg2 - tLocal1.p08)
        {
            sub_00000001439B8390(pArg1, tLocal1.p00, nArg3, pArg4);
            pArg1 = tLocal1.p08;
        }
        else
        {
            sub_00000001439B8390(tLocal1.p08, pArg2, nArg3, pArg4);
            pArg2 = tLocal1.p00;
        }
    }
}
