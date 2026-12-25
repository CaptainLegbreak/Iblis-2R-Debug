// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B18180;
struct Object_140B18180_1;
struct Object_140B18180_1
{
    char _unk0x00[0x8];
    Object_140B18180_1* p08;                // 0x08
};
struct Object_140B18180
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_140B18180_1* p10;                // 0x10
    void* p18;                              // 0x18
};

void* sub_0000000140B16FA0(void**, void**);   // 0x0000000140B16FA0
void sub_0000000140B18250(void**, void*);   // 0x0000000140B18250

// 0x0000000140B18180
void sub_0000000140B18180(Object_140B18180* pArg1)
{
    void* pLocal1;
    sub_0000000140B16FA0(&pLocal1, (void**)pArg1);
    Object_140B18180_1* pLocal2 = pArg1->p10;
    pArg1->p10 = (Object_140B18180_1*)(&pArg1->p08);
    pArg1->p08 = &pArg1->p08;
    pArg1->p18 = nullptr;
    while ((void*)pLocal2 != (void*)(&pArg1->p08))
    {
        Object_140B18180_1* pLocal3 = pLocal2->p08;
        Object_140B18180_1* pLocal4 = pLocal2;
        sub_0000000140B18250(&pLocal1, pLocal4);
        pLocal2 = pLocal3;
    }
}
