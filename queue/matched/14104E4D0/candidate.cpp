// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14104E4D0;
struct Object_14104E4D0_1;
struct Object_14104E4D0_1
{
    char _unk0x00[0xC50];
};
struct Object_14104E4D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001406D5020(void*);   // 0x00000001406D5020
void* sub_00000001406E8A50(void*);   // 0x00000001406E8A50
void sub_00000001406E8CF0(void*, void*, void*);   // 0x00000001406E8CF0
void* sub_0000000141058180(void*, void*, void*);   // 0x0000000141058180
void* sub_000000014105A930(void*);   // 0x000000014105A930

// 0x000000014104E4D0
void* sub_000000014104E4D0(Object_14104E4D0* pArg1, void* pArg2)
{
    Object_14104E4D0* pLocal1 = pArg1;
    Object_14104E4D0_1** pLocal2 = (Object_14104E4D0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_000000014105A930(pArg2);
    void* pLocal4 = sub_00000001406D5020(*pLocal2);
    void* pLocal5 = sub_00000001406E8A50(pArg1);
    sub_0000000141058180(pLocal5, pLocal4, pLocal3);
    sub_00000001406E8CF0(pArg1, *pLocal2, *pLocal2);
    Object_14104E4D0_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
