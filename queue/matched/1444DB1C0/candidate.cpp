// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444DB1C0;
struct Object_1444DB1C0_1;
struct Object_1444DB1C0_2;
struct Object_1444DB1C0
{
    char _unk0x00[0x198];
    Object_1444DB1C0_2* p198;           // 0x198
    char _unk0x1A0[0x8];
    unsigned long long n1A8;            // 0x1A8
};
struct Object_1444DB1C0_1
{
    void* _unk0x00[25];
};
struct Object_1444DB1C0_2
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};


// 0x00000001444DB1C0
int sub_00000001444DB1C0(Object_1444DB1C0* pArg1, void* pArg2)
{
    if ((void*)pArg1->p198 >= (void*)pArg1->n1A8)
    {
        return -1;
    }
    *(Object_1444DB1C0_1*)pArg2 = *(Object_1444DB1C0_1*)pArg1->p198;
    pArg1->p198 = (Object_1444DB1C0_2*)(&pArg1->p198->nC8);
    return 1;
}
