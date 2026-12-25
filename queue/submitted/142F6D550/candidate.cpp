// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D6B880;
struct Object_142D6B8A0;
struct Object_142D6BA00;
struct Object_142F6B9F0;
struct Object_142F6B9F0_1;
struct Object_142F6BBF0;
struct Object_142F6D550;
struct Object_142F6D550_1;
struct Object_142F6D550_2;
struct Object_142F6D550_3;
struct Object_142F6D550_4;
struct Object_142F6D550_5;
struct Object_142F6D550_6;
struct Object_142F6D550
{
    Object_142F6D550_1* p00;            // 0x00
};
struct Object_142F6D550_1
{
    char _unk0x00[0x310];
    unsigned char n310;                 // 0x310
    char _unk0x311[0x2BF];
    unsigned char n5D0;                 // 0x5D0
};
struct Object_142F6D550_2
{
    void* p00;                          // 0x00
};
struct Object_142F6D550_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x37];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
};
struct Object_142F6D550_4
{
    long long _unk0x00[2];
};
struct Object_142F6D550_5
{
    void* _unk0x00[3];
};
struct Object_142F6D550_6
{
};

long long sub_0000000142AA6430(char*);   // 0x0000000142AA6430
long long sub_0000000142AA64E0(char*);   // 0x0000000142AA64E0
int sub_0000000142D6B880(Object_142D6B880*);   // 0x0000000142D6B880
bool sub_0000000142D6B8A0(Object_142D6B8A0*);   // 0x0000000142D6B8A0
void* sub_0000000142D6B8C0(void*);   // 0x0000000142D6B8C0
int sub_0000000142D6BA00(Object_142D6BA00*);   // 0x0000000142D6BA00
void* sub_0000000142F66C80(void*, void*);   // 0x0000000142F66C80
void* sub_0000000142F66D40(void*, void*);   // 0x0000000142F66D40
void* sub_0000000142F6A000(void*, void*, void*);   // 0x0000000142F6A000
void* sub_0000000142F6B9F0(Object_142F6B9F0*, Object_142F6B9F0_1*);   // 0x0000000142F6B9F0
void* sub_0000000142F6BBF0(Object_142F6BBF0*);   // 0x0000000142F6BBF0
void sub_0000000142F6BF80(void*);   // 0x0000000142F6BF80
void* sub_0000000142F6C920(void*, void*);   // 0x0000000142F6C920
void* sub_000000014301F730(void*);   // 0x000000014301F730
void* sub_0000000143036A00(void*, void*, void*);   // 0x0000000143036A00

// 0x0000000142F6D550
void* sub_0000000142F6D550(Object_142F6D550* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal2;
    if (nArg4)
    {
        void* pLocal1 = &pArg1->p00->n5D0;
        pLocal2 = ((Object_142F6D550_2*)sub_0000000142F6C920(pLocal1, pArg3))->p00;
    }
    else
    {
        void* pLocal3 = &pArg1->p00->n310;
        pLocal2 = ((Object_142F6D550_2*)sub_0000000142F6C920(pLocal3, pArg3))->p00;
    }
    void* pLocal4 = pLocal2;
    void* pLocal5 = sub_000000014301F730(pLocal4);
    Object_142F6D550_6 tLocal11 = {};
    Object_142F6D550_3 tLocal6;
    sub_0000000142F6BBF0((Object_142F6BBF0*)(&tLocal6));
    tLocal6.p00 = (void*)sub_0000000142AA6430((char*)pLocal5);
    tLocal6.n08 = sub_0000000142D6B880((Object_142D6B880*)pLocal5);
    tLocal6.n0C = (unsigned char)sub_0000000142D6B8A0((Object_142D6B8A0*)pLocal5);
    tLocal6.p10 = (void*)sub_0000000142AA64E0((char*)pLocal5);
    tLocal6.n18 = sub_0000000142D6BA00((Object_142D6BA00*)pLocal5);
    void* pLocal8;
    if (nArg4)
    {
        void* pLocal7 = pArg1->p00;
        pLocal8 = sub_0000000142F66D40(pLocal7, pArg3);
    }
    else
    {
        void* pLocal9 = pArg1->p00;
        pLocal8 = sub_0000000142F66C80(pLocal9, pArg3);
    }
    Object_142F6D550_5 tLocal10;
    *(Object_142F6D550_4*)(&tLocal6.n20) = *(Object_142F6D550_4*)sub_0000000143036A00(pLocal5, &tLocal10, pLocal8);
    sub_0000000142F6A000(&tLocal11, &tLocal6.n30, sub_0000000142D6B8C0(pLocal5));
    tLocal6.p68 = pLocal5;
    tLocal6.p70 = pArg1->p00;
    tLocal6.p78 = pArg3;
    sub_0000000142F6B9F0((Object_142F6B9F0*)pArg2, (Object_142F6B9F0_1*)(&tLocal6));
    sub_0000000142F6BF80(&tLocal6);
    return pArg2;
}
