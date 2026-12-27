// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FD090;
struct Object_14327B070;
struct Object_14327B070_1;
struct Object_14327B070_2;
struct Object_14327B070
{
    void* p00;                          // 0x00
};
struct Object_14327B070_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14327B070_2
{
    long long _unk0x00[5];
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

extern Object_14327B070_2 g_000000014818C5F0;   // 0x000000014818C5F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014327B070
int sub_000000014327B070(Object_14327B070* pArg1, Object_14327B070_1* pArg2)
{
    if (!pArg1)
    {
        return 33;
    }
    if (!pArg2)
    {
        return 6;
    }
    void* pLocal1 = pArg1->p00;
    do
    {
        sub_00000001431FD090((Object_1431FD090*)pLocal1, pArg2->p10);
        pArg2->p10 = 0;
    } while (false);
    *(Object_14327B070_2*)pArg2 = g_000000014818C5F0;
    return 0;
}
