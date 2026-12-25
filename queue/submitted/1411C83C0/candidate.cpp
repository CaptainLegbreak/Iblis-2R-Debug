// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C83C0;
struct Object_1411C83C0_1;
struct Object_1411C83C0_1
{
    char _unk0x00[0x110];
};
struct Object_1411C83C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D5FA0(void*);   // 0x00000001411D5FA0
void sub_000000014121F570(void*, void*, void*);   // 0x000000014121F570
void* sub_00000001412451D0(void*);   // 0x00000001412451D0
void* sub_00000001413B6CB0(void*);   // 0x00000001413B6CB0
void sub_00000001413B8850(void*, void*, void*);   // 0x00000001413B8850

// 0x00000001411C83C0
void* sub_00000001411C83C0(Object_1411C83C0* pArg1, void* pArg2)
{
    Object_1411C83C0* pLocal1 = pArg1;
    Object_1411C83C0_1** pLocal2 = (Object_1411C83C0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001412451D0(pArg2);
    void* pLocal4 = sub_00000001411D5FA0(*pLocal2);
    void* pLocal5 = sub_00000001413B6CB0(pArg1);
    sub_000000014121F570(pLocal5, pLocal4, pLocal3);
    sub_00000001413B8850(pArg1, *pLocal2, *pLocal2);
    Object_1411C83C0_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
