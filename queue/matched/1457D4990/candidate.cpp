// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D4990;
struct Object_1457D4990_1;
struct Object_1457D4990_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1457D4990
{
    char _unk0x00[0x8];
    double d08;                             // 0x08
};

void* sub_0000000145145130(void*);   // 0x0000000145145130
void* sub_00000001457D4940(void*, void*);   // 0x00000001457D4940
void* sub_00000001457D5B50(void*);   // 0x00000001457D5B50

// 0x00000001457D4990
void* sub_00000001457D4990(Object_1457D4990* pArg1, Object_1457D4990_1* pArg2)
{
    sub_00000001457D4940(pArg1, sub_00000001457D5B50(pArg2));
    pArg1->d08 = *(double*)sub_0000000145145130(&pArg2->n08);
    return pArg1;
}
