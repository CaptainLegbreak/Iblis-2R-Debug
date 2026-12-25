// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431277C0;
struct Object_1431277C0_1;
struct Object_1431277C0_2;
struct Object_1431277C0
{
    void* p00;                          // 0x00
};
struct Object_1431277C0_1
{
    void* _unk0x00[182];
};
struct Object_1431277C0_2
{
    char _unk0x00[0x5B0];
    unsigned char n5B0;                 // 0x5B0
};

void* sub_0000000140343810(unsigned char*, long long);   // 0x0000000140343810

// 0x00000001431277C0
void sub_00000001431277C0(Object_1431277C0* pArg1, void* pArg2)
{
    Object_1431277C0_2* pLocal1 = (Object_1431277C0_2*)sub_0000000140343810((unsigned char*)pArg1->p00, 16);
    *(Object_1431277C0_1*)pLocal1 = *(Object_1431277C0_1*)pArg2;
    pArg1->p00 = &pLocal1->n5B0;
}
