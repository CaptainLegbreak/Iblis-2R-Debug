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
void sub_0000000143524AA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned int nLocal1 = 0;
    void* pLocal2 = sub_0000000143527040((Object_143527040*)pArg4, (Object_143527040_1*)(&nLocal1));
    void* pLocal3 = sub_0000000143527040((Object_143527040*)pArg4, (Object_143527040_1*)(&nLocal1));
    void* pLocal4 = sub_0000000143527600(pArg4, pArg1, pArg1 == pArg2 || pArg1 == pArg3);
    void* pLocal5 = sub_0000000143527600(pArg4, pArg3, pArg3 == pArg2);
    int nLocal6 = 64;
    int nLocal7 = 2;
    sub_00000001435288D0((Object_1435288D0*)pLocal5);
    int nLocal8 = (unsigned int)sub_0000000143527160((Object_143527160*)pLocal5) < 2;
    sub_00000001435287D0((Object_1435287D0*)pLocal5, 2);
    if (nLocal8)
    {
        unsigned int nLocal9 = 0;
        for (; (unsigned long long)nLocal9 < 8; ++nLocal9)
        {
            ((unsigned char*)sub_0000000143526B90((Object_143526B90*)pLocal5, 0))[nLocal9] = ((unsigned char*)g_000000014820EF18)[nLocal9];
        }
    }
    sub_00000001435287D0((Object_1435287D0*)pLocal2, 2);
    unsigned int nLocal10 = 0;
    for (; (unsigned long long)nLocal10 < 8; ++nLocal10)
    {
        ((unsigned char*)sub_0000000143526B90((Object_143526B90*)pLocal2, 0))[nLocal10] = ((unsigned char*)((void*)"PF"))[nLocal10];
    }
    sub_00000001435288D0((Object_1435288D0*)pArg2);
    sub_0000000143527110((Object_143527110*)pLocal4);
    unsigned int nLocal11 = 0;
    for (; nLocal11 < (unsigned int)(sub_0000000143527160((Object_143527160*)pArg2) * 32 + 31) / 32; ++nLocal11)
    {
        sub_0000000143522F30(pLocal5, pLocal5, pLocal2, pArg4);
        sub_0000000143523740((Object_1435287D0*)pLocal3, pLocal5, 16);
        sub_0000000143523CB0((Object_1435287D0*)pLocal5, pLocal3, pLocal5);
        sub_00000001435287D0((Object_1435287D0*)pLocal5, 2);
        sub_0000000143523610((Object_1435287D0*)pLocal4, pLocal4, 32);
        sub_0000000143523CB0((Object_1435287D0*)pLocal4, pLocal4, pLocal5);
        sub_0000000143523740((Object_1435287D0*)pLocal3, pLocal5, 32);
        sub_0000000143523CB0((Object_1435287D0*)pLocal4, pLocal4, pLocal3);
    }
    sub_00000001435240A0((Object_1435287D0*)pLocal3, (Object_1435287D0*)pLocal4, pLocal4, pArg2, (Object_143527040*)pArg4);
    sub_0000000143528930(pArg4, pArg3, pLocal5);
    sub_0000000143528930(pArg4, pArg1, pLocal4);
    ((Object_1435273B0*)pArg4)->sub_00000001435273B0(nLocal1);
}
