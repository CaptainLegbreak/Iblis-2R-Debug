// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453661F0;
struct Object_1453665E0;
struct Object_1453665E0_1;
struct Object_1453665E0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    Object_1453665E0_1* p28;            // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_1453665E0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

void sub_0000000144A22A30(void*, unsigned short);   // 0x0000000144A22A30
void sub_00000001453661F0(Object_1453661F0*, long long, long long);   // 0x00000001453661F0
void sub_0000000145366380(void*);   // 0x0000000145366380
unsigned short sub_0000000145366510();   // 0x0000000145366510
unsigned short sub_0000000145366F70(unsigned short);   // 0x0000000145366F70

// 0x00000001453665E0
int sub_00000001453665E0(Object_1453665E0* pArg1, unsigned short nArg2)
{
    if (nArg2 != sub_0000000145366510())
    {
        sub_0000000145366380(pArg1);
        sub_0000000144A22A30(&pArg1->n38, sub_0000000145366F70(nArg2));
        sub_00000001453661F0((Object_1453661F0*)pArg1, (long long)((char*)pArg1->p10 - (char*)pArg1->p08) >> 1, (long long)((char*)(&pArg1->p28->n02) - (char*)pArg1->p20) >> 1);
    }
    return nArg2;
}
