// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_142CC4C30;
struct Object_142F488F0;
struct Object_142F488F0_1;
struct Object_142F488F0_1;
struct Object_142F488F0_1;
struct Object_142F488F0_4;
struct Object_142F488F0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    int _unk0x0C;
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    int _unk0x1C;
    float f20;                          // 0x20
    unsigned char n24;                  // 0x24
    unsigned char _unk0x25;
    unsigned short _unk0x26;
    void* _unk0x28[1];
};
struct Object_142F488F0_1
{
    int _unk0x00[3];
};
struct Object_142F488F0_4
{
    char _unk0x00[0x1C];
    float f1C;                          // 0x1C
};

void sub_00000001406D30F0(void*, void*, void*, int);   // 0x00000001406D30F0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
bool sub_0000000142CC4C30(Object_142CC4C30*);   // 0x0000000142CC4C30

// 0x0000000142F488F0
void sub_0000000142F488F0(void* pArg1, int nArg2, Object_142F488F0_4* pArg3, void* pArg4, void* pArg5)
{
    Object_142F488F0 tLocal1;
    void* pLocal3;
    if (sub_0000000142CC4C30((Object_142CC4C30*)pArg3))
    {
        tLocal1.f00 = 1.0f;
        tLocal1.f04 = 1.0f;
        tLocal1.f08 = 0.0f;
        Object_142F488F0_1 tLocal2;
        tLocal2 = *(Object_142F488F0_1*)(&tLocal1);
        pLocal3 = &tLocal2;
    }
    else
    {
        tLocal1.f10 = 0.0f;
        tLocal1.f14 = 0.0f;
        tLocal1.f18 = 1.0f;
        Object_142F488F0_1 tLocal4;
        tLocal4 = *(Object_142F488F0_1*)(&tLocal1.f10);
        pLocal3 = &tLocal4;
    }
    void* pLocal5 = pLocal3;
    *(Object_142F488F0_1*)(&tLocal1.n24) = *(Object_142F488F0_1*)pLocal5;
    tLocal1.f20 = pArg3->f1C;
    sub_00000001406D30F0(pArg5, sub_00000001406E8540((D2Record141374A40Strc*)pArg4), &tLocal1.f20, 0);
}
