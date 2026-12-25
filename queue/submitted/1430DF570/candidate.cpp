// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430DF570;
struct Object_1430DF570_1;
struct Object_1430DF570_2;
struct Object_1430DF570
{
    void* p00;                          // 0x00
};
struct Object_1430DF570_1
{
    long long _unk0x00[52];
};
struct Object_1430DF570_2
{
    char _unk0x00[0x1A0];
    unsigned char n1A0;                 // 0x1A0
};

void* sub_0000000140343810(unsigned char*, long long);   // 0x0000000140343810

// 0x00000001430DF570
void sub_00000001430DF570(Object_1430DF570* pArg1, void* pArg2)
{
    Object_1430DF570_2* pLocal1 = (Object_1430DF570_2*)sub_0000000140343810((unsigned char*)pArg1->p00, 16);
    *(Object_1430DF570_1*)pLocal1 = *(Object_1430DF570_1*)pArg2;
    pArg1->p00 = &pLocal1->n1A0;
}
