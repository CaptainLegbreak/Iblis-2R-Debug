// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614F0_1;
struct Object_1433DE4D0;
struct Object_143401B80;
struct Object_14340FF30;
struct Object_143415BA0;
struct Object_143415BA0_1;
struct Object_143415BA0_2;
struct Object_143415BA0_3;
struct Object_143415BA0_4;
struct Object_143415BA0
{
    int n00;                            // 0x00
};
struct Object_143415BA0_1
{
    void* _unk0x00[8];
};
struct Object_143415BA0_2
{
    void* _unk0x00[8];
};
struct Object_143415BA0_3
{
    long long _unk0x00[8];
};
struct Object_143415BA0_4
{
    void* _unk0x00[8];
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_0000000140C614F0(Object_140C614F0_1*, void*, void*, void*);   // 0x0000000140C614F0
int sub_00000001433D8730(void*, void*, int, void*);   // 0x00000001433D8730
void* sub_00000001433D8EC0(Object_1433DE4D0*, char, unsigned short*, int);   // 0x00000001433D8EC0
void* sub_00000001433DA1C0(void*, void*);   // 0x00000001433DA1C0
int sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
// iblis: differs the result is used here
bool Impl_1401417F0(void*, void*);   // 0x00000001433DD790
// iblis: differs the result is used here
void* sub_00000001433DE9B0(void*, int);   // 0x00000001433DE9B0
void* sub_00000001433FFDD0(void*);   // 0x00000001433FFDD0
int sub_0000000143401960(void*, unsigned short);   // 0x0000000143401960
unsigned short sub_0000000143401B80(Object_143401B80*, unsigned int);   // 0x0000000143401B80
int sub_00000001434064F0(short*, int, int, int*);   // 0x00000001434064F0
void* sub_000000014340D610();   // 0x000000014340D610
int sub_000000014340FF30(Object_14340FF30*, unsigned int, unsigned short**, int);   // 0x000000014340FF30
bool sub_0000000143415970(int);   // 0x0000000143415970
void sub_0000000143417240(void*, int);   // 0x0000000143417240
void* sub_00000001434379F0(void*);   // 0x00000001434379F0

// 0x0000000143415BA0
int sub_0000000143415BA0(unsigned int nArg1, void* pArg2, int nArg3, Object_143415BA0* pArg4)
{
    if (!pArg4 || (char)sub_0000000143415970(pArg4->n00))
    {
        return 0;
    }
    if (nArg3 < 0 || (!pArg2 && nArg3 > 0))
    {
        pArg4->n00 = 1;
        return 0;
    }
    void* pLocal4 = sub_00000001434379F0(pArg4);
    void* pLocal5 = sub_000000014340D610();
    if ((char)sub_0000000143415970(pArg4->n00))
    {
        return 0;
    }
    Object_143415BA0_1 tLocal6;
    sub_0000000140C5D660(&tLocal6);
    void* pLocal8;
    int nLocal7 = sub_000000014340FF30((Object_14340FF30*)pLocal5, nArg1, (unsigned short**)(&pLocal8), 0);
    if (nLocal7 < 0)
    {
        void* pLocal9 = sub_00000001433FFDD0(pLocal4);
        if (sub_0000000143401960(pLocal9, sub_0000000143401B80((Object_143401B80*)pLocal9, nArg1)))
        {
            int nLocal1 = sub_00000001434064F0((short*)pArg2, nArg3, 0, (int*)pArg4);
            sub_00000001433DA3A0(&tLocal6);
            return nLocal1;
        }
        sub_0000000143417240(&tLocal6, nArg1);
    }
    else
    {
        if (nLocal7 > 31)
        {
            sub_0000000143417240(&tLocal6, nLocal7);
        }
        else
        {
            sub_00000001433D8EC0((Object_1433DE4D0*)(&tLocal6), 0, (unsigned short*)pLocal8, nLocal7);
        }
    }
    Object_143415BA0_2 tLocal10;
    sub_0000000140C614F0((Object_140C614F0_1*)pLocal4, &tLocal10, &tLocal6, pArg4);
    Object_143415BA0_3 tLocal11;
    sub_00000001433DA1C0(&tLocal11, &tLocal10);
    Object_143415BA0_4 tLocal12;
    sub_0000000140C614F0((Object_140C614F0_1*)pLocal4, &tLocal12, sub_00000001433DE9B0(&tLocal11, 0), pArg4);
    if ((char)sub_0000000143415970(pArg4->n00) || (char)Impl_1401417F0(&tLocal10, &tLocal12))
    {
        int nLocal2 = sub_00000001434064F0((short*)pArg2, nArg3, 0, (int*)pArg4);
        sub_00000001433DA3A0(&tLocal12);
        sub_00000001433DA3A0(&tLocal11);
        sub_00000001433DA3A0(&tLocal10);
        sub_00000001433DA3A0(&tLocal6);
        return nLocal2;
    }
    else
    {
        int nLocal3 = sub_00000001433D8730(&tLocal12, pArg2, nArg3, pArg4);
        sub_00000001433DA3A0(&tLocal12);
        sub_00000001433DA3A0(&tLocal11);
        sub_00000001433DA3A0(&tLocal10);
        sub_00000001433DA3A0(&tLocal6);
        return nLocal3;
    }
    sub_00000001433DA3A0(&tLocal12);
    sub_00000001433DA3A0(&tLocal11);
    sub_00000001433DA3A0(&tLocal10);
    return sub_00000001433DA3A0(&tLocal6);
}
