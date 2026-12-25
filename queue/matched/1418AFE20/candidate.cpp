// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418A7BE0;
struct Object_1418B02C0;
struct Object_1418AFE20;
struct Object_1418AFE20_1;
struct Object_1418AFE20_1
{
    long long _unk0x00[5];
};
struct Object_1418AFE20
{
    char _unk0x00[0x30];
    Object_1418AFE20_1 a30[4];
    int nD0;                            // 0xD0
};

int sub_00000001418A5980(Object_1418A7BE0*, int);   // 0x00000001418A5980
// iblis: differs the result is used here
void sub_00000001418B02C0(Object_1418B02C0*, int);   // 0x00000001418B02C0

// 0x00000001418AFE20
int sub_00000001418AFE20(Object_1418AFE20* pArg1, int nArg2)
{
    sub_00000001418B02C0((Object_1418B02C0*)pArg1, nArg2);
    --pArg1->nD0;
    void* pLocal1 = &pArg1->a30[nArg2 & 3];
    return sub_00000001418A5980((Object_1418A7BE0*)pLocal1, nArg2 >> 2);
}
