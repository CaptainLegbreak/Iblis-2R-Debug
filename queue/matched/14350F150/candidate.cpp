// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350F150;
struct Object_14350F150_1;
struct Object_14350F150_2;
struct Object_14350F150
{
    int n00;                            // 0x00
};
struct Object_14350F150_1
{
    int n00;                            // 0x00
};
struct Object_14350F150_2
{
    long long _unk0x00[32];
};

void sub_00000001437D66F0(int, void*, int, void*, unsigned char, int, int, int);   // 0x00000001437D66F0
// iblis: differs the caller passes 8 arguments
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
int sub_00000001438061C0(void*, int*, void*, int, int, int, int);   // 0x00000001438061C0

// 0x000000014350F150
int sub_000000014350F150(void* pArg1, Object_14350F150* pArg2, void* pArg3, int nArg4, Object_14350F150_1* pArg5)
{
    int nLocal1 = sub_00000001438061C0(pArg1, (int*)pArg2, pArg3, nArg4, 9, 0, 0);
    if (nLocal1 == -8)
    {
        pArg2->n00 = nArg4;
        pArg5->n00 = 0;
        return 0;
    }
    if (nLocal1)
    {
        Object_14350F150_2 tLocal2;
        SStrPrintf((char*)(&tLocal2), 256, "bzip2Compress:%d", nLocal1);
        sub_00000001437D66F0(-0x7AEFFF7D, (void*)"<unknown>", -4, &tLocal2, 0, 1, 0, 0x11111111);
        return 0;
    }
    pArg5->n00 = 0;
    return 1;
}
