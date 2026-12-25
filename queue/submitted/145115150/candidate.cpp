// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145115150;
struct Object_145115150_1;
struct Object_145115150
{
    char _unk0x00[0x20];
};
struct Object_145115150_1
{
    char _unk0x00[0xB8];
    Object_145115150 tB8;                   // 0xB8
    char _unk0xD8[0x48];
    int n120;                               // 0x120
    char _unk0x124[0x84];
    unsigned char n1A8;                     // 0x1A8
};

void sub_0000000145056BA0(void*, void*, int);   // 0x0000000145056BA0
void* sub_0000000145122340(void*, void*);   // 0x0000000145122340

// 0x0000000145115150
void* sub_0000000145115150(Object_145115150_1* pArg1, Object_145115150* pArg2)
{
    Object_145115150 tLocal1;
    tLocal1 = pArg1->tB8;
    void* pLocal2 = &pArg1->tB8;
    double dLocal3 = 0.0;
    sub_0000000145122340(pLocal2, &dLocal3);
    sub_0000000145056BA0(&pArg1->n1A8, &pArg1->tB8, pArg1->n120);
    *pArg2 = tLocal1;
    return pArg2;
}
