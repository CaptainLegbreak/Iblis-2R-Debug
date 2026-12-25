// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C5D660;
struct Object_1433DDCB0;
struct Object_1433DE010;
struct Object_143443090_2;
struct Object_143443090_4;
struct Object_143447A40;
struct Object_14533E8E0;
struct Object_14344CB10;
struct Object_14344CB10_1;
struct Object_14344CB10_2;
struct Object_14344CB10_3;
struct Object_14344CB10
{
    int n00;                            // 0x00
};
struct Object_14344CB10_1
{
    char _unk0x00[0x8];
    Object_14344CB10* p08;              // 0x08
    char _unk0x10[0x38];
    unsigned int n48;                   // 0x48
};
struct Object_14344CB10_2
{
    void* _unk0x00[8];
};
struct Object_14344CB10_3
{
    long long _unk0x00[14];
};

void* sub_0000000140C5D660(Object_140C5D660*);   // 0x0000000140C5D660
int sub_00000001433D8880(void*, int, int, void*, int, int);   // 0x00000001433D8880
// iblis: differs the caller passes 6 arguments
void* sub_00000001433D9210(void*, unsigned int);   // 0x00000001433D9210
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_00000001433DDCB0(Object_1433DDCB0*);   // 0x00000001433DDCB0
int Length(Object_1433DE010*);   // 0x00000001433DE010
char sub_0000000143442450(int);   // 0x0000000143442450
void sub_0000000143443090(Object_143443090_2*, Object_143443090_4*);   // 0x0000000143443090
int sub_0000000143447A40(Object_143447A40*, int);   // 0x0000000143447A40
int sub_000000014348E510(int, void*, void*);   // 0x000000014348E510
bool sub_000000014533E8E0(Object_14533E8E0*, int);   // 0x000000014533E8E0

// 0x000000014344CB10
int sub_000000014344CB10(Object_14344CB10_1* pArg1)
{
    if (sub_0000000143442450(pArg1->p08->n00))
    {
        return 0;
    }
    sub_0000000143443090((Object_143443090_2*)pArg1, (Object_143443090_4*)(&pArg1->n48));
    if (pArg1->n48 != 123)
    {
        sub_0000000143447A40((Object_143447A40*)pArg1, 0x10304);
        return 0;
    }
    Object_14344CB10_2 tLocal4;
    sub_0000000140C5D660((Object_140C5D660*)(&tLocal4));
    for (;;)
    {
        sub_0000000143443090((Object_143443090_2*)pArg1, (Object_143443090_4*)(&pArg1->n48));
        if (pArg1->n48 == 125)
        {
            break;
        }
        if (pArg1->n48 == -1)
        {
            sub_0000000143447A40((Object_143447A40*)pArg1, 0x10304);
            int nLocal1 = 0;
            sub_00000001433DA3A0(&tLocal4);
            return nLocal1;
        }
        sub_00000001433D9210(&tLocal4, pArg1->n48);
    }
    int nLocal5 = Length((Object_1433DE010*)(&tLocal4));
    void* pLocal6 = sub_00000001433DDCB0((Object_1433DDCB0*)(&tLocal4));
    if (!(char)sub_000000014533E8E0((Object_14533E8E0*)pLocal6, nLocal5) || (unsigned long long)(unsigned int)Length((Object_1433DE010*)(&tLocal4)) >= 100)
    {
        sub_0000000143447A40((Object_143447A40*)pArg1, 0x10304);
        int nLocal2 = 0;
        sub_00000001433DA3A0(&tLocal4);
        return nLocal2;
    }
    Object_14344CB10_3 tLocal7;
    sub_00000001433D8880(&tLocal4, 0, Length((Object_1433DE010*)(&tLocal4)), &tLocal7, 100, 0);
    int nLocal8 = sub_000000014348E510(0, &tLocal7, pArg1->p08);
    if (sub_0000000143442450(pArg1->p08->n00))
    {
        sub_0000000143447A40((Object_143447A40*)pArg1, 0x10304);
    }
    sub_0000000143443090((Object_143443090_2*)pArg1, (Object_143443090_4*)(&pArg1->n48));
    int nLocal3 = nLocal8;
    sub_00000001433DA3A0(&tLocal4);
    return nLocal3;
}
