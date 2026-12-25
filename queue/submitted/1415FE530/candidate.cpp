// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415FE530;
struct Object_1415FE530_1;
struct Object_1415FE530_2;
struct Object_1415FE530_2
{
    void* _unk0x00[3];
};
struct Object_1415FE530_1
{
    void* _unk0x00[2];
};
struct Object_1415FE530
{
    char _unk0x00[0x6C8];
    unsigned char n6C8;                     // 0x6C8
};

void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_00000001415B4830(void*, void*, void*);   // 0x00000001415B4830

// 0x00000001415FE530
void* sub_00000001415FE530(Object_1415FE530* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n6C8;
    Object_1415FE530_1 tLocal2;
    void* pLocal3 = sub_000000014069E3F0(pLocal1, &tLocal2);
    Object_1415FE530_2 tLocal4;
    void* pLocal5 = sub_000000014069E3F0(pArg1, &tLocal4);
    sub_00000001415B4830(pArg2, pLocal5, pLocal3);
    return pArg2;
}
