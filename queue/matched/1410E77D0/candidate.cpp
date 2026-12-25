// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E77D0;
struct Object_1410E77D0_1;
struct Object_1410E77D0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1410E77D0
{
    void* _unk0x00[1];
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141122EF0(void*);   // 0x0000000141122EF0
void* sub_000000014112F190(void*, void*);   // 0x000000014112F190

// 0x00000001410E77D0
void* sub_00000001410E77D0(Object_1410E77D0_1* pArg1, int nArg2)
{
    Object_1410E77D0 tLocal1 = {};
    void* pLocal2 = &pArg1->n48;
    sub_000000014112F190(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000141122EF0(&pArg1->n48);
}
