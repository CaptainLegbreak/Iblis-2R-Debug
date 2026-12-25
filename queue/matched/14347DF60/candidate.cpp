// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143442300;
struct Object_143481730;
struct sub_0000000143440100_Self;
struct Object_14347DF60;
struct Object_14347DF60_1;
struct Object_14347DF60_2;
struct Object_14347DF60_3;
struct Object_14347DF60_4;
struct Object_14347DF60_4;
struct Object_14347DF60
{
    int n00;                            // 0x00
};
struct Object_14347DF60_1
{
    long long _unk0x00[8];
};
struct Object_14347DF60_2
{
    void* _unk0x00[6];
};
struct Object_14347DF60_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_14347DF60_4
{
    void* _unk0x00[2];
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_0000000143440050(sub_0000000143440100_Self*, void*);   // 0x0000000143440050
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300
char sub_000000014347CC40(int);   // 0x000000014347CC40
void sub_000000014347E100(void*, void*, void*, void*, int, void*, void*);   // 0x000000014347E100
bool sub_0000000143481730(Object_143481730*);   // 0x0000000143481730
void sub_00000001434AE8A0(void*, void*, void*, void*);   // 0x00000001434AE8A0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014347DF60
void sub_000000014347DF60(void* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_14347DF60* pArg5)
{
    if (sub_000000014347CC40(pArg5->n00))
    {
        return;
    }
    if ((char)sub_0000000143442300((Object_143442300*)pArg1))
    {
        pArg5->n00 = 30;
        return;
    }
    Object_14347DF60_1 tLocal1;
    sub_0000000140C5D660(&tLocal1);
    Object_14347DF60_2 tLocal2;
    sub_00000001434AE8A0(&tLocal2, pArg2, pArg4, pArg3);
    Object_14347DF60_3 tLocal3;
    tLocal3.p00 = 0;
    tLocal3.n08 = 0;
    Object_14347DF60_4 tLocal4;
    tLocal4 = *(Object_14347DF60_4*)(&tLocal3);
    sub_000000014347E100(pArg1, &tLocal2, pArg4, &tLocal1, 1, &tLocal4, pArg5);
    if (sub_000000014347CC40(pArg5->n00))
    {
        sub_00000001433DA3A0(&tLocal1);
        return;
    }
    if ((char)sub_0000000143481730((Object_143481730*)(&tLocal2)))
    {
        pArg5->n00 = 0x10002;
        sub_00000001433DA3A0(&tLocal1);
        return;
    }
    sub_0000000143440050((sub_0000000143440100_Self*)pArg1, &tLocal1);
    sub_00000001433DA3A0(&tLocal1);
}
