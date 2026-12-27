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
int sub_000000014350F150(void* dest, Object_14350F150* destsize, void* pArg3, int sourcesize, Object_14350F150_1* hint)
{
    int result = sub_00000001438061C0(dest, (int*)destsize, pArg3, sourcesize, 9, 0, 0);
    if (result == -8)
    {
        destsize->n00 = sourcesize;
        hint->n00 = 0;
        return 0;
    }
    if (result)
    {
        Object_14350F150_2 description;
        SStrPrintf((char*)(&description), 256, "bzip2Compress:%d", result);
        sub_00000001437D66F0(-0x7AEFFF7D, (void*)"<unknown>", -4, &description, 0, 1, 0, 0x11111111);
        return 0;
    }
    hint->n00 = 0;
    return 1;
}
