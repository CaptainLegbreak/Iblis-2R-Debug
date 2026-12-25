// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434FFFF0;
struct Object_1434FFFF0_1;
struct Object_1434FFFF0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_1434FFFF0
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

void* sub_0000000140C2F790(void*);   // 0x0000000140C2F790
void* sub_0000000140C2F7D0(void*);   // 0x0000000140C2F7D0
void* sub_0000000143500900(void*, void*);   // 0x0000000143500900

// 0x00000001434FFFF0
void sub_00000001434FFFF0(Object_1434FFFF0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n70;
    Object_1434FFFF0_1* pLocal2 = (Object_1434FFFF0_1*)sub_0000000140C2F790(pLocal1);
    for (Object_1434FFFF0_1* pLocal3 = (Object_1434FFFF0_1*)sub_0000000140C2F7D0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1434FFFF0_1* pLocal4 = pLocal2;
        if (pLocal4->n00 != nArg2)
            continue;
        sub_0000000143500900(&pArg1->n70, pLocal4);
        break;
    }
}
