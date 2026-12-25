// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A49350;
struct Object_145A49350_1;
struct Object_145A49350_2;
struct Object_145A49350_3;
struct Object_145A49350_4;
struct Object_145A49350
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[1];
};
struct Object_145A49350_1
{
    long long _unk0x00[3];
};
struct Object_145A49350_2
{
    void* _unk0x00[4];
};
struct Object_145A49350_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145A49350_4
{
    long long _unk0x00[2];
};

void* sub_0000000145A47C90(void*, void*, void*, void*);   // 0x0000000145A47C90
void* sub_0000000145A4A150(void*, void*, void*, void*);   // 0x0000000145A4A150
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000145A4B860(void*);   // 0x0000000145A4B860
void sub_0000000145A4C880(void*);   // 0x0000000145A4C880
void sub_0000000145A4E5D0(void*);   // 0x0000000145A4E5D0
void* sub_0000000145A4E9E0(void*);   // 0x0000000145A4E9E0
void* sub_0000000145A4F170(void*);   // 0x0000000145A4F170
void* sub_0000000145A4F1D0(void*);   // 0x0000000145A4F1D0
void* sub_0000000145A4F320(void*, void*, void*);   // 0x0000000145A4F320
void* sub_0000000145A4FBF0(void*);   // 0x0000000145A4FBF0

// 0x0000000145A49350
void* sub_0000000145A49350(void* pArg1, void* pArg2, void* pArg3)
{
    Object_145A49350_3* pLocal2 = (Object_145A49350_3*)sub_0000000145A4F170(pArg1);
    Object_145A49350 tLocal1;
    Object_145A49350_2 tLocal3;
    *(Object_145A49350_1*)(&tLocal1) = *(Object_145A49350_1*)sub_0000000145A4A150(pArg1, &tLocal3, pArg2, sub_0000000145A4E9E0(pArg3));
    if (tLocal1.n10)
    {
        return tLocal1.p00;
    }
    sub_0000000145A4E5D0(pArg1);
    void* pLocal4 = sub_0000000145A4B860(pArg3);
    void* pLocal5 = pLocal2->p08;
    void* pLocal6 = sub_0000000145A4F1D0(pArg1);
    void* pLocal7 = sub_0000000145A47C90(&tLocal1.n18, pLocal6, pLocal5, pLocal4);
    void* pLocal8 = sub_0000000145A4FBF0(pLocal7);
    sub_0000000145A4C880(&tLocal1.n18);
    *(Object_145A49350_4*)(&tLocal1.n30) = *(Object_145A49350_4*)(&tLocal1);
    return sub_0000000145A4F320(pLocal2, &tLocal1.n30, pLocal8);
}
