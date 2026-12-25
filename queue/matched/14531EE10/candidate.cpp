// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14531EE10;
struct Object_14531EE10_1;
struct Object_14531EE10_2;
struct Object_14531EE10_3;
struct Object_1453255F0_Arg3;
struct Object_1453255F0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_14531EE10_3
{
    void* _unk0x00[3];
};
struct Object_14531EE10_2
{
    void* _unk0x00[3];
};
struct Object_14531EE10_1
{
    void* _unk0x00[3];
};
struct Object_14531EE10
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

bool sub_0000000145323390(void*, void*);   // 0x0000000145323390
void* sub_00000001453251A0(void*);   // 0x00000001453251A0
void* sub_0000000145325560(void*, void*);   // 0x0000000145325560
void* sub_00000001453255F0(void*, void*, Object_1453255F0_Arg3);   // 0x00000001453255F0
void* sub_0000000145325800(void*, void*, void*);   // 0x0000000145325800

// 0x000000014531EE10
void* sub_000000014531EE10(Object_14531EE10* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->nB8;
    Object_14531EE10_1 tLocal2;
    sub_0000000145325800(pLocal1, &tLocal2, sub_00000001453251A0(pArg2));
    void* pLocal3 = &pArg1->nB8;
    Object_14531EE10_2 tLocal4;
    if (sub_0000000145323390(&tLocal2, sub_0000000145325560(pLocal3, &tLocal4)))
    {
        void* pLocal5 = &pArg1->nB8;
        Object_14531EE10_1 tLocal6;
        tLocal6 = tLocal2;
        Object_14531EE10_3 tLocal7;
        return sub_00000001453255F0(pLocal5, &tLocal7, *(Object_1453255F0_Arg3*)(&tLocal6));
    }
}
