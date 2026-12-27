// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143526BE0;
struct Object_143527040;
struct Object_143527040_1;
struct Object_143527160;
struct Object_1435287D0;
struct Object_1435288D0;

struct Object_1435273B0
{
    void sub_00000001435273B0(unsigned int);   // 0x00000001435273B0
    void* _unk0x00[1];
};
void sub_00000001435230F0(void*, void*, void*, void*, void*);   // 0x00000001435230F0
void sub_00000001435235B0(void*);   // 0x00000001435235B0
void sub_0000000143523850(void*, void*, void*);   // 0x0000000143523850
void sub_00000001435240A0(Object_1435287D0*, Object_1435287D0*, void*, void*, Object_143527040*);   // 0x00000001435240A0
int sub_0000000143526BE0(Object_143526BE0*, int);   // 0x0000000143526BE0
void* sub_0000000143527040(Object_143527040*, Object_143527040_1*);   // 0x0000000143527040
int sub_0000000143527160(Object_143527160*);   // 0x0000000143527160
// iblis: differs the caller takes 4 bytes
void* sub_0000000143527600(void*, void*, int);   // 0x0000000143527600
void sub_00000001435288D0(Object_1435288D0*);   // 0x00000001435288D0
void sub_0000000143528930(void*, void*, void*);   // 0x0000000143528930

// 0x0000000143523180
void sub_0000000143523180(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_00000001435288D0((Object_1435288D0*)pArg3);
    if (!sub_0000000143527160((Object_143527160*)pArg3))
    {
        sub_00000001435235B0(pArg1);
        return;
    }
    unsigned int nLocal1 = 0;
    void* pLocal2 = sub_0000000143527040((Object_143527040*)pArg5, (Object_143527040_1*)(&nLocal1));
    void* pLocal3 = sub_0000000143527040((Object_143527040*)pArg5, (Object_143527040_1*)(&nLocal1));
    void* pLocal4 = sub_0000000143527040((Object_143527040*)pArg5, (Object_143527040_1*)(&nLocal1));
    void* pLocal5 = sub_0000000143527600(pArg5, pArg1, pArg1 == pArg2 || pArg1 == pArg3 || pArg1 == pArg4);
    sub_00000001435230F0(pLocal3, pArg2, pArg2, pArg4, pArg5);
    sub_00000001435230F0(pLocal4, pLocal3, pArg2, pArg4, pArg5);
    void* aLocal11[] = { pArg2, pLocal3, pLocal4 };
    sub_00000001435235B0(pLocal5);
    int nLocal6 = sub_0000000143527160((Object_143527160*)pArg3);
    int nLocal7;
    while ((nLocal7 = nLocal6, --nLocal6, nLocal7))
    {
        unsigned int nLocal8 = sub_0000000143526BE0((Object_143526BE0*)pArg3, nLocal6);
        unsigned int nLocal9 = 32;
        if (nLocal6 + 1 == sub_0000000143527160((Object_143527160*)pArg3))
        {
            while (!(nLocal8 >> 30 & 3))
            {
                nLocal8 <<= 2;
                nLocal9 -= 2;
            }
        }
        unsigned int nLocal10 = 0;
        for (; nLocal10 < nLocal9; nLocal10 += 2, nLocal8 <<= 2)
        {
            sub_0000000143523850(pLocal5, pLocal5, pArg5);
            sub_00000001435240A0((Object_1435287D0*)pLocal2, (Object_1435287D0*)pLocal5, pLocal5, pArg4, (Object_143527040*)pArg5);
            sub_0000000143523850(pLocal5, pLocal5, pArg5);
            sub_00000001435240A0((Object_1435287D0*)pLocal2, (Object_1435287D0*)pLocal5, pLocal5, pArg4, (Object_143527040*)pArg5);
            if (nLocal8 >> 30 & 3)
            {
                sub_00000001435230F0(pLocal5, pLocal5, aLocal11[(nLocal8 >> 30 & 3) - 1], pArg4, pArg5);
            }
        }
    }
    sub_0000000143528930(pArg5, pArg1, pLocal5);
    ((Object_1435273B0*)pArg5)->sub_00000001435273B0(nLocal1);
}
