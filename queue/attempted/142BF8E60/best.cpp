// The code of 0x0000000143137100 with other addresses and constants; the names are placeholders.
struct Object_142BF8E60;
struct Object_142BF8E60_1;
struct Object_142BF8E60_2;
struct Object_142BF8E60
{
    void* p00;                          // 0x00
};
struct Object_142BF8E60_1
{
    char _unk0x00[0x30];
};
struct Object_142BF8E60_2
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

void* sub_0000000140343810(unsigned char*, long long);   // 0x0000000140343810

// 0x0000000142BF8E60
void sub_0000000142BF8E60(Object_142BF8E60* pArg1, void* pArg2)
{
    Object_142BF8E60_2* pLocal1 = (Object_142BF8E60_2*)sub_0000000140343810((unsigned char*)pArg1->p00, 16);
    *(Object_142BF8E60_1*)pLocal1 = *(Object_142BF8E60_1*)pArg2;
    pArg1->p00 = &pLocal1->n50;
}
