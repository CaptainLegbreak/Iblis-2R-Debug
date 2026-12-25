// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433487E0;
struct Object_1433487E0_1;
struct Object_1433487E0
{
    long long _unk0x00[3];
};
struct Object_1433487E0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_000000014330B6F0(void*, int);   // 0x000000014330B6F0

// 0x00000001433487E0
void sub_00000001433487E0(void* pArg1, void* pArg2)
{
    Object_1433487E0_1* pLocal1 = (Object_1433487E0_1*)sub_000000014330B6F0((char*)pArg1 - 32, 41);
    *(Object_1433487E0*)(&pLocal1->n10) = *(Object_1433487E0*)pArg2;
}
