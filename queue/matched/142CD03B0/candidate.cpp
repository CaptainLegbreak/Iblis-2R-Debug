// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CD03B0;
struct Object_142CD03B0_1;
struct Object_142CD03B0_1
{
    char _unk0x00[0x6C];
};
struct Object_142CD03B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001413B7910(void*);   // 0x00000001413B7910
void sub_00000001413E1940(void*, void*, void*);   // 0x00000001413E1940
void sub_0000000142CCCD10(void*, void*, void*, void*);   // 0x0000000142CCCD10
void* sub_0000000142CD2F00(void*, void*, void*, void*);   // 0x0000000142CD2F00
void* sub_0000000142CDE6C0(void*, void*);   // 0x0000000142CDE6C0

// 0x0000000142CD03B0
void sub_0000000142CD03B0(Object_142CD03B0* pArg1, void* pArg2)
{
    Object_142CD03B0* pLocal1 = pArg1;
    Object_142CD03B0_1** pLocal2 = (Object_142CD03B0_1**)(&pLocal1->n08);
    Object_142CD03B0_1** pLocal3 = (Object_142CD03B0_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_00000001413B7910(pArg1);
    void* pLocal6 = sub_0000000142CDE6C0(pLocal5, pArg2);
    if (0 != 1)
        sub_0000000142CD2F00(pArg1, *pLocal2, *pLocal3, pLocal6);
    else if (0)
    {
        void* pLocal7 = sub_00000001413B7910(pArg1);
        sub_00000001413E1940(pLocal7, pLocal6, pArg2);
    }
    sub_0000000142CCCD10(pArg1, pLocal6, (void*)nLocal4, pArg2);
}
