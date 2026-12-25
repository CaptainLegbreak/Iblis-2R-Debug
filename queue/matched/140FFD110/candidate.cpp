// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_14101B950;
struct Object_1410250B0;
struct Object_142E74290;
struct Object_140FFD110;
struct Object_140FFD110_1;
struct Object_140FFD110_2;
struct Object_140FFD110_3;
struct Object_140FFD110
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_140FFD110_1
{
    void* _unk0x00[6];
    unsigned char n30;                  // 0x30
    bool n31;                           // 0x31
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[8];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    void* _unk0x80[2];
    unsigned short _unk0x90;
    unsigned char n92;                  // 0x92
    unsigned char _unk0x93;
    int _unk0x94;
    void* _unk0x98[9];
};
struct Object_140FFD110_2
{
    char _unk0x00[0xB5B];
    E8 nB5B;                            // 0xB5B
    unsigned char nB5C;                 // 0xB5C
    E8 nB5D;                            // 0xB5D
    char _unk0xB5E[0x1307];
    unsigned char n1E65;                // 0x1E65
};
struct Object_140FFD110_3
{
};

extern unsigned char g_000000014AFC50A8;   // 0x000000014AFC50A8
extern unsigned char g_000000014B0229E0;   // 0x000000014B0229E0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void sub_0000000140FFCCC0();   // 0x0000000140FFCCC0
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
void sub_00000001410073B0(unsigned char);   // 0x00000001410073B0
void* sub_000000014101B950(Object_14101B950*);   // 0x000000014101B950
void* sub_000000014101F7A0(void*);   // 0x000000014101F7A0
void sub_00000001410250B0(Object_1410250B0*, void*);   // 0x00000001410250B0
void sub_0000000142AE40D0();   // 0x0000000142AE40D0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
namespace Renderer { 
void Initialize(void*, void*, void*);   // 0x0000000142B783D0
}
void sub_0000000142E74290(Object_142E74290*, unsigned char, unsigned char);   // 0x0000000142E74290
bool sub_0000000142E74BC0();   // 0x0000000142E74BC0

// 0x0000000140FFD110
void sub_0000000140FFD110(Object_140FFD110* pArg1)
{
    sub_0000000142AE40D0();
    unsigned char nLocal1 = (unsigned char)sub_0000000142E74BC0();
    nLocal1 = pArg1->n18;
    Object_140FFD110_1 tLocal2;
    sub_000000014101B950((Object_14101B950*)(&tLocal2));
    sub_0000000142E74290((Object_142E74290*)(&tLocal2), nLocal1, 1);
    void* pLocal3 = sub_0000000140FFD0A0();
    tLocal2.n78 = *(int*)((char*)&pLocal3 + 0);
    tLocal2.n7C = *(int*)((char*)&pLocal3 + 4);
    tLocal2.n30 = ((Object_140FFD110_2*)GetGlobalInitParams())->nB5B != E8() ? true : false;
    tLocal2.n31 = !((Object_140FFD110_2*)GetGlobalInitParams())->nB5C;
    g_000000014B0229E0 = ((Object_140FFD110_2*)GetGlobalInitParams())->nB5D != E8() ? true : false;
    if (((Object_140FFD110_2*)GetGlobalInitParams())->n1E65)
    {
        tLocal2.n92 = 0;
    }
    void* pLocal4 = sub_0000000142B78350();
    Renderer::Initialize(pLocal4, &g_000000014AFC50A8, &tLocal2);
    Object_140FFD110_3 tLocal7 = {};
    void* pLocal5 = sub_0000000142B78350();
    void* pLocal6 = sub_000000014101F7A0(&tLocal7);
    sub_00000001410250B0((Object_1410250B0*)pLocal5, pLocal6);
    sub_00000001410073B0(1);
    sub_0000000140FFCCC0();
}
