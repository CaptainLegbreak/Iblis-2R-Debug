// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040DFB0;
struct Object_1416B6E10;
struct Object_1416B6E10_1;
struct Object_1416B6E10_2;
struct Object_1416B6E10_3;
struct Object_1416B6E10_2;
struct Object_1416B6E10_2;
struct Object_1416B6E10
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x5FF];
    int n688;                           // 0x688
    int n68C;                           // 0x68C
    int n690;                           // 0x690
    char _unk0x694[0x4];
    void* p698;                         // 0x698
    unsigned char n6A0;                 // 0x6A0
};
#pragma pack(push, 1)
struct Object_1416B6E10_1
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x64];
    int nA0;                            // 0xA0
    char _unk0xA4[0x2C];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x6B];
    void* p13C;                         // 0x13C
    char _unk0x144[0x11C];
};
#pragma pack(pop)
struct Object_1416B6E10_2
{
    void* _unk0x00[2];
};
struct Object_1416B6E10_3
{
    void* _unk0x00[2];
};

extern char g_0000000145FC6B7F[];   // 0x0000000145FC6B7F
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014040DFB0(Object_14040DFB0*);   // 0x000000014040DFB0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
// iblis: differs structs passed by value are written the way the compiler passes them
namespace Widget { 
void Draw(void*);   // 0x00000001415B0380
}
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
int sub_00000001416EC630(int, int, int);   // 0x00000001416EC630

namespace TabWidget {
// 0x00000001416B6E10
void* Draw_1416B6E10(Object_1416B6E10* pArg1)
{
    int pLocal1;
    sub_00000001414188C0(&pLocal1, (void*)"TabWidget::Draw", sub_0000000140699950(pArg1));
    if (sub_00000001415E72B0(pArg1) && !sub_00000001403975D0(&pArg1->n88) && (!pArg1->n6A0 || GetRenderingToHD()))
    {
        Object_1416B6E10_1 tLocal2;
        sub_000000014040DFB0((Object_14040DFB0*)(&tLocal2));
        tLocal2.nD0 = 0;
        tLocal2.p13C = pArg1->p698;
        tLocal2.nA0 = sub_00000001416EC630(pArg1->n688, pArg1->n68C, pArg1->n690);
        tLocal2.n38 = 1;
        Object_1416B6E10_3 tLocal3;
        Object_1416B6E10_2 tLocal4;
        tLocal4 = *(Object_1416B6E10_2*)sub_000000014069E3F0(pArg1, &tLocal3);
        void* pLocal5 = c_str(&pArg1->n88);
        Object_1416B6E10_2 tLocal6;
        tLocal6 = tLocal4;
        sub_000000014158FB40(pLocal5, &tLocal6, &tLocal2, g_0000000145FC6B7F);
    }
    Widget::Draw(pArg1);
    return sub_0000000141418950(&pLocal1);
}
}
