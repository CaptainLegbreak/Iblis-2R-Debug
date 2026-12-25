// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F08BB0;
struct Object_140F08BB0_1;
struct Object_140F096C0;
struct Object_140F0A440;
struct Object_140F0A440_1;
struct Object_140F0A440_2;
struct Object_140F0A440
{
    long long _unk0x00[5];
};
struct Object_140F0A440_1
{
    long long _unk0x00[5];
};
struct Object_140F0A440_2
{
    void* _unk0x00[6];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[4];
};

bool sub_0000000140F08BB0(void*, Object_140F08BB0*, Object_140F08BB0_1*);   // 0x0000000140F08BB0
void sub_0000000140F096C0(Object_140F096C0*, long long, long long, void*, unsigned char);   // 0x0000000140F096C0
// iblis: differs the caller passes 1 byte
void* sub_0000000140F0A850(void*);   // 0x0000000140F0A850

// 0x0000000140F0A440
void sub_0000000140F0A440(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        Object_140F0A440_2 tLocal3;
        *(Object_140F0A440*)(&tLocal3) = *(Object_140F0A440*)((Object_140F0A440_1*)pArg1 + ((nLocal2 - 1)));
        *(Object_140F0A440*)(&tLocal3.n30) = *(Object_140F0A440*)((Object_140F0A440_1*)pArg1 + (nLocal2));
        if (sub_0000000140F08BB0(&pArg5, (Object_140F08BB0*)(&tLocal3.n30), (Object_140F08BB0_1*)(&tLocal3)))
        {
            --nLocal2;
        }
        *(Object_140F0A440*)((Object_140F0A440_1*)pArg1 + (nArg2)) = *(Object_140F0A440*)sub_0000000140F0A850(&((Object_140F0A440_1*)pArg1)[nLocal2]);
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_140F0A440*)((Object_140F0A440_1*)pArg1 + (nArg2)) = *(Object_140F0A440*)sub_0000000140F0A850(&((Object_140F0A440_1*)pArg1)[(nLocal2 - 1)]);
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal4 = *(unsigned char*)&pArg5;
    void* pLocal5 = sub_0000000140F0A850(pArg4);
    sub_0000000140F096C0((Object_140F096C0*)pArg1, (long long)pLocal1, nArg2, pLocal5, nLocal4);
}
