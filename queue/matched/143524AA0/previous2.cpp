// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143526B90;
struct Object_143527040;
struct Object_143527040_1;
struct Object_143527110;
struct Object_143527160;
struct Object_1435287D0;
struct Object_1435288D0;

struct Object_1435273B0
{
    void sub_00000001435273B0(unsigned int);   // 0x00000001435273B0
    void* _unk0x00[1];
};
extern char g_000000014820EF18[];   // 0x000000014820EF18
void sub_0000000143522F30(void*, void*, void*, void*);   // 0x0000000143522F30
void sub_0000000143523610(Object_1435287D0*, void*, int);   // 0x0000000143523610
void sub_0000000143523740(Object_1435287D0*, void*, int);   // 0x0000000143523740
void sub_0000000143523CB0(Object_1435287D0*, void*, void*);   // 0x0000000143523CB0
void sub_00000001435240A0(Object_1435287D0*, Object_1435287D0*, void*, void*, Object_143527040*);   // 0x00000001435240A0
void* sub_0000000143526B90(Object_143526B90*, int);   // 0x0000000143526B90
void* sub_0000000143527040(Object_143527040*, Object_143527040_1*);   // 0x0000000143527040
void sub_0000000143527110(Object_143527110*);   // 0x0000000143527110
int sub_0000000143527160(Object_143527160*);   // 0x0000000143527160
// iblis: differs the caller takes 4 bytes
void* sub_0000000143527600(void*, void*, int);   // 0x0000000143527600
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0
void sub_00000001435288D0(Object_1435288D0*);   // 0x00000001435288D0
void sub_0000000143528930(void*, void*, void*);   // 0x0000000143528930

// 0x0000000143524AA0
void sub_0000000143524AA0(void* pArg1, void* b, void* seed, void* stack)
{
    unsigned int nLocal1 = 0;
    void* mul = sub_0000000143527040((Object_143527040*)stack, (Object_143527040_1*)(&nLocal1));
    void* work = sub_0000000143527040((Object_143527040*)stack, (Object_143527040_1*)(&nLocal1));
    void* aa = sub_0000000143527600(stack, pArg1, pArg1 == b || pArg1 == seed);
    void* ss = sub_0000000143527600(stack, seed, seed == b);
    int SEED_BITS = 64;
    int SEED_WORDS = 2;
    sub_00000001435288D0((Object_1435288D0*)ss);
    int reinit = (unsigned int)sub_0000000143527160((Object_143527160*)ss) < 2;
    sub_00000001435287D0((Object_1435287D0*)ss, 2);
    if (reinit)
    {
        unsigned int nLocal9 = 0;
        for (; (unsigned long long)nLocal9 < 8; ++nLocal9)
        {
            ((unsigned char*)sub_0000000143526B90((Object_143526B90*)ss, 0))[nLocal9] = ((unsigned char*)g_000000014820EF18)[nLocal9];
        }
    }
    sub_00000001435287D0((Object_1435287D0*)mul, 2);
    unsigned int nLocal10 = 0;
    for (; (unsigned long long)nLocal10 < 8; ++nLocal10)
    {
        ((unsigned char*)sub_0000000143526B90((Object_143526B90*)mul, 0))[nLocal10] = ((unsigned char*)((void*)"PF"))[nLocal10];
    }
    sub_00000001435288D0((Object_1435288D0*)b);
    sub_0000000143527110((Object_143527110*)aa);
    unsigned int nLocal11 = 0;
    for (; nLocal11 < (unsigned int)(sub_0000000143527160((Object_143527160*)b) * 32 + 31) / 32; ++nLocal11)
    {
        sub_0000000143522F30(ss, ss, mul, stack);
        sub_0000000143523740((Object_1435287D0*)work, ss, 16);
        sub_0000000143523CB0((Object_1435287D0*)ss, work, ss);
        sub_00000001435287D0((Object_1435287D0*)ss, 2);
        sub_0000000143523610((Object_1435287D0*)aa, aa, 32);
        sub_0000000143523CB0((Object_1435287D0*)aa, aa, ss);
        sub_0000000143523740((Object_1435287D0*)work, ss, 32);
        sub_0000000143523CB0((Object_1435287D0*)aa, aa, work);
    }
    sub_00000001435240A0((Object_1435287D0*)work, (Object_1435287D0*)aa, aa, b, (Object_143527040*)stack);
    sub_0000000143528930(stack, seed, ss);
    sub_0000000143528930(stack, pArg1, aa);
    ((Object_1435273B0*)stack)->sub_00000001435273B0(nLocal1);
}
