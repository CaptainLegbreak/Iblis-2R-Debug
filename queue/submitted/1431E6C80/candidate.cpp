// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431E6C80;
struct Object_1431E6C80_1;
struct Object_1431E6C80_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1431E6C80
{
    Object_1431E6C80_1* p00;                // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

int sub_0000000140571070(int);   // 0x0000000140571070
void sub_00000001431E6D00(void*);   // 0x00000001431E6D00
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001431E7370(void*, int);   // 0x00000001431E7370

// 0x00000001431E6C80
unsigned char sub_00000001431E6C80(Object_1431E6C80* pArg1, Object_1431E6C80_1* pArg2)
{
    sub_00000001431E6D00(pArg1);
    if (!pArg2)
        return 0;
    int nLocal1 = sub_0000000140571070(pArg2->n08);
    sub_00000001431E7370(pArg1, nLocal1);
    if (!pArg1->p08 || !pArg1->p10)
        return 0;
    pArg1->p00 = pArg2;
    return 1;
}
