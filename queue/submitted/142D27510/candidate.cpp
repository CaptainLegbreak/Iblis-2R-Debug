// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D27510;
struct Object_142D27510_1;
struct Object_142D27510_2;
struct Object_142D27510_2
{
    char _unk0x00[0xC0];
};
struct Object_142D27510_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
};
struct Object_142D27510
{
    char _unk0x00[0xC0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D14D10(void*);   // 0x0000000142D14D10
float sub_0000000142D3A610(void*);   // 0x0000000142D3A610
void* sub_0000000142D3AE60(void*, void*);   // 0x0000000142D3AE60
void* sub_0000000142D47660(void*, void*, void*, void*);   // 0x0000000142D47660

// 0x0000000142D27510
void* sub_0000000142D27510(Object_142D27510** pArg1, Object_142D27510* pArg2)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_142D27510_1 tLocal2;
    sub_0000000142D47660(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)192, tLocal2.p08);
        sub_0000000142D14D10(pLocal3);
    }
    else
    {
        Object_142D27510_2 tLocal4;
        sub_0000000142D3AE60(tLocal2.p00, sub_0000000142D14D10(&tLocal4));
        sub_0000000142D3A610(&tLocal4);
    }
    return &(*pArg1)[nLocal1];
}
