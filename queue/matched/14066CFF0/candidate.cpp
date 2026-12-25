// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14066CFF0;
struct Object_14066CFF0_1;
struct Object_14066CFF0_2;
struct Object_14066CFF0_2
{
    char _unk0x00[0x28];
};
struct Object_14066CFF0_1
{
    char _unk0x00[0x28];
};
struct Object_14066CFF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140681150(void*, void*);   // 0x0000000140681150
void sub_0000000140681210(void*, void*, void*, void*);   // 0x0000000140681210
void sub_0000000140681540(void*, void*, void*);   // 0x0000000140681540
void* sub_00000001406817B0(void*);   // 0x00000001406817B0
void* sub_00000001406825B0(void*, void*, void*, unsigned char);   // 0x00000001406825B0
void* sub_0000000140682650(void*, void*, void*, void*);   // 0x0000000140682650
void sub_0000000140682700();   // 0x0000000140682700
void* sub_0000000140688FB0(void*, void*);   // 0x0000000140688FB0
void sub_000000014068A580(void*, void*, void*);   // 0x000000014068A580
void* sub_000000014068B380(void*);   // 0x000000014068B380

// 0x000000014066CFF0
void sub_000000014066CFF0(Object_14066CFF0* pArg1, long long nArg2, unsigned char* pArg3)
{
    if ((unsigned long long)nArg2 > (unsigned long long)sub_000000014068B380(pArg1))
        sub_0000000140682700();
    Object_14066CFF0* pLocal1 = pArg1;
    Object_14066CFF0_1** pLocal2 = (Object_14066CFF0_1**)(&pLocal1->n08);
    Object_14066CFF0_1** pLocal3 = (Object_14066CFF0_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_0000000140681150(pArg1, (void*)nArg2);
    void* pLocal6 = sub_00000001406817B0(pArg1);
    Object_14066CFF0_2* pLocal7 = (Object_14066CFF0_2*)sub_0000000140688FB0(pLocal6, pLocal5);
    Object_14066CFF0_2* pLocal8 = &pLocal7[nLocal4];
    Object_14066CFF0_2* pLocal9 = pLocal8;
    if (0 != 1)
    {
        pLocal9 = (Object_14066CFF0_2*)sub_00000001406825B0(pArg1, pLocal8, (void*)(nArg2 - nLocal4), *pArg3);
        sub_0000000140682650(pArg1, *pLocal2, *pLocal3, pLocal7);
    }
    else if (0)
    {
        sub_0000000140681540(pArg1, pLocal8, pLocal9);
        void* pLocal10 = sub_00000001406817B0(pArg1);
        sub_000000014068A580(pLocal10, pLocal7, pLocal5);
    }
    sub_0000000140681210(pArg1, pLocal7, (void*)nArg2, pLocal5);
}
