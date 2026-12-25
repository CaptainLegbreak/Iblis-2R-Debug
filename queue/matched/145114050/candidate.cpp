// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145114050;
struct Object_145114050_1;
struct Object_145114050
{
    char _unk0x00[0x20];
};
struct Object_145114050_1
{
    char _unk0x00[0xB8];
    Object_145114050 tB8;                   // 0xB8
    char _unk0xD8[0x48];
    int n120;                               // 0x120
    char _unk0x124[0x5C];
    unsigned char n180;                     // 0x180
};

void sub_0000000145096240(void*, void*, int);   // 0x0000000145096240
void* sub_0000000145122340(void*, void*);   // 0x0000000145122340

// 0x0000000145114050
void* sub_0000000145114050(Object_145114050_1* pArg1, Object_145114050* pArg2)
{
    Object_145114050 tLocal1;
    tLocal1 = pArg1->tB8;
    void* pLocal2 = &pArg1->tB8;
    double dLocal3 = 0.0;
    sub_0000000145122340(pLocal2, &dLocal3);
    sub_0000000145096240(&pArg1->n180, &pArg1->tB8, pArg1->n120);
    *pArg2 = tLocal1;
    return pArg2;
}
