// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040DD50;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B6E30;
struct Object_1415B7510;
struct Object_143F4C430;
struct Object_143F4C430_1;
struct Object_143F4C430_2;
struct Object_143F4C430
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x17];
    int n78;                            // 0x78
    char _unk0x7C[0x94];
};
struct Object_143F4C430_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x187];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x27];
    int n1B8;                           // 0x1B8
    char _unk0x1BC[0x2C];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x27];
    int n210;                           // 0x210
    unsigned char n214;                 // 0x214
    char _unk0x215[0xF];
    int n224;                           // 0x224
    char _unk0x228[0x18];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x7];
    unsigned char n248;                 // 0x248
};
struct Object_143F4C430_2
{
    long long _unk0x00[2];
};

extern char g_00000001489C7028[];   // 0x00000001489C7028
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014040DD50(Object_14040DD50*);   // 0x000000014040DD50
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
namespace Widget { 
void Draw(void*);   // 0x00000001415B0380
}
void sub_00000001415B6B30(Object_1415B6B30*, Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30
bool sub_00000001415B6E30(Object_1415B6E30*);   // 0x00000001415B6E30
bool sub_00000001416D3C60(void*);   // 0x00000001416D3C60
// iblis: differs structs passed by value are written the way the compiler passes them
extern "C" unsigned long long strlen(const char*);

namespace SDHeadsUpPanel {
// 0x0000000143F4C430
void Draw_143F4C430(Object_143F4C430_1* pArg1)
{
    Object_143F4C430 tLocal1;
    tracy::ZoneScoped(&tLocal1.n38, g_00000001489C7028, 1);
    tLocal1.p20 = (void*)strlen((const char*)c_str(&pArg1->n08));
    tLocal1.p28 = c_str(&pArg1->n08);
    sub_000000014069E5D0(&tLocal1.n38, tLocal1.p28, tLocal1.p20);
    sub_000000014069E3F0(pArg1, &tLocal1);
    if (pArg1->n224 > 0)
    {
        *(Object_143F4C430_2*)(&tLocal1.n50) = *(Object_143F4C430_2*)(&pArg1->n214);
        unsigned char nLocal2 = (unsigned char)sub_00000001416D3C60(&tLocal1.n50);
        sub_0000000141002B60(tLocal1.n00, tLocal1.n04 + tLocal1.n0C - pArg1->n224, tLocal1.n00 + tLocal1.n08, tLocal1.n04 + tLocal1.n0C, nLocal2, 5, 1);
    }
    if (sub_00000001415B6E30((Object_1415B6E30*)(&pArg1->n248)))
    {
        int nLocal3;
        if (pArg1->n240)
        {
            tLocal1.p10 = &pArg1->n1E8;
            nLocal3 = pArg1->n210;
        }
        else
        {
            tLocal1.p10 = &pArg1->n190;
            nLocal3 = pArg1->n1B8;
        }
        sub_000000014040DD50((Object_14040DD50*)(&tLocal1.n60));
        int nLocal4 = 0;
        for (; nLocal4 < nLocal3; ++nLocal4)
        {
            tLocal1.n78 = nLocal4;
            tLocal1.p30 = &pArg1->n248;
            tLocal1.n18 = tLocal1.n00 + ((int*)tLocal1.p10)[nLocal4];
            tLocal1.n1C = tLocal1.n04;
            sub_00000001415B6B30((Object_1415B6B30*)tLocal1.p30, (Object_1415B6B30_1*)(&tLocal1.n18), (Object_1415B7510*)(&tLocal1.n60), 1.0f);
        }
    }
    Widget::Draw(pArg1);
    sub_000000014033AAB0(&tLocal1.n38);
}
}
