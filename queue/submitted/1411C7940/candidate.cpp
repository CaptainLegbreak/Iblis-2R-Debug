// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C7940;
struct Object_1411C7940_1;
struct Object_1411C7940_1
{
    char _unk0x00[0x1528];
};
struct Object_1411C7940
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141015270(void*);   // 0x0000000141015270
void* sub_0000000141025520(void*);   // 0x0000000141025520
void sub_0000000141025630(void*, void*, void*);   // 0x0000000141025630
void* sub_0000000141220190(void*, void*, void*);   // 0x0000000141220190
void* sub_0000000141244580(void*);   // 0x0000000141244580

// 0x00000001411C7940
void* sub_00000001411C7940(Object_1411C7940* pArg1, void* pArg2)
{
    Object_1411C7940* pLocal1 = pArg1;
    Object_1411C7940_1** pLocal2 = (Object_1411C7940_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000141244580(pArg2);
    void* pLocal4 = sub_0000000141015270(*pLocal2);
    void* pLocal5 = sub_0000000141025520(pArg1);
    sub_0000000141220190(pLocal5, pLocal4, pLocal3);
    sub_0000000141025630(pArg1, *pLocal2, *pLocal2);
    Object_1411C7940_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
