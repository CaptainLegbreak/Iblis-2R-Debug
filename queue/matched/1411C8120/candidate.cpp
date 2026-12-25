// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C8120;
struct Object_1411C8120_1;
struct Object_1411C8120_1
{
    char _unk0x00[0x20];
};
struct Object_1411C8120
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D5F30(void*);   // 0x00000001411D5F30
void* sub_000000014121F470(void*, void*, void*);   // 0x000000014121F470
void* sub_00000001412451A0(void*);   // 0x00000001412451A0
void* sub_00000001413B6AD0(void*);   // 0x00000001413B6AD0
void sub_00000001413B8230(void*, void*, void*);   // 0x00000001413B8230

// 0x00000001411C8120
void* sub_00000001411C8120(Object_1411C8120* pArg1, void* pArg2)
{
    Object_1411C8120* pLocal1 = pArg1;
    Object_1411C8120_1** pLocal2 = (Object_1411C8120_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001412451A0(pArg2);
    void* pLocal4 = sub_00000001411D5F30(*pLocal2);
    void* pLocal5 = sub_00000001413B6AD0(pArg1);
    sub_000000014121F470(pLocal5, pLocal4, pLocal3);
    sub_00000001413B8230(pArg1, *pLocal2, *pLocal2);
    Object_1411C8120_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
