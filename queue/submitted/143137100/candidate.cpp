// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143137100;
struct Object_143137100_1;
struct Object_143137100_2;
struct Object_143137100
{
    void* p00;                          // 0x00
};
struct Object_143137100_1
{
    void* _unk0x00[10];
};
struct Object_143137100_2
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

void* sub_0000000140343810(unsigned char*, long long);   // 0x0000000140343810

// 0x0000000143137100
void sub_0000000143137100(Object_143137100* pArg1, void* pArg2)
{
    Object_143137100_2* pLocal1 = (Object_143137100_2*)sub_0000000140343810((unsigned char*)pArg1->p00, 16);
    *(Object_143137100_1*)pLocal1 = *(Object_143137100_1*)pArg2;
    pArg1->p00 = &pLocal1->n50;
}
