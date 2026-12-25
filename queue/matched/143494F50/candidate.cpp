// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143442300;
struct Object_143481730;
struct Object_1434AE8A0;
struct sub_0000000143440100_Self;
struct Object_143494F50;
struct Object_143494F50_1;
struct Object_143494F50_2;
struct Object_143494F50_3;
struct Object_143494F50_4;
struct Object_143494F50
{
    int n00;                            // 0x00
};
struct Object_143494F50_1
{
    long long _unk0x00[8];
};
struct Object_143494F50_2
{
    void* _unk0x00[6];
};
struct Object_143494F50_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_143494F50_4
{
    long long _unk0x00[2];
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_0000000143440050(sub_0000000143440100_Self*, void*);   // 0x0000000143440050
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300
void sub_000000014347E100(void*, void*, void*, void*, int, void*, void*);   // 0x000000014347E100
bool sub_0000000143481730(Object_143481730*);   // 0x0000000143481730
char sub_0000000143494B60(int);   // 0x0000000143494B60
void sub_0000000143495150(void*, int);   // 0x0000000143495150
void* sub_00000001434AE8A0(Object_1434AE8A0*, void*, void*, void*);   // 0x00000001434AE8A0

// 0x0000000143494F50
void* sub_0000000143494F50(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, Object_143494F50* pArg6)
{
    if (sub_0000000143494B60(pArg6->n00))
    {
        return pArg1;
    }
    if ((char)sub_0000000143442300((Object_143442300*)pArg1))
    {
        pArg6->n00 = 30;
        return pArg1;
    }
    Object_143494F50_1 tLocal4;
    sub_0000000140C5D660(&tLocal4);
    Object_143494F50_2 tLocal5;
    sub_00000001434AE8A0((Object_1434AE8A0*)(&tLocal5), pArg2, pArg5, pArg3);
    Object_143494F50_3 tLocal6;
    tLocal6.p00 = (void*)sub_0000000143495150;
    tLocal6.n08 = 0;
    *(Object_143494F50_4*)(&tLocal6.n18) = *(Object_143494F50_4*)(&tLocal6);
    sub_000000014347E100(pArg1, &tLocal5, pArg5, &tLocal4, nArg4, &tLocal6.n18, pArg6);
    if (sub_0000000143494B60(pArg6->n00))
    {
        void* pLocal1 = pArg1;
        sub_00000001433DA3A0(&tLocal4);
        return pLocal1;
    }
    if ((char)sub_0000000143481730((Object_143481730*)(&tLocal5)))
    {
        pArg6->n00 = 0x10002;
        void* pLocal2 = pArg1;
        sub_00000001433DA3A0(&tLocal4);
        return pLocal2;
    }
    sub_0000000143440050((sub_0000000143440100_Self*)pArg1, &tLocal4);
    void* pLocal3 = pArg1;
    sub_00000001433DA3A0(&tLocal4);
    return pLocal3;
}
