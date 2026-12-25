// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct LootFilterString;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140384160;
struct Object_14040CB30;
struct Object_1406999D0;
struct Object_14069E350;
struct Object_1406A07B0_1;
struct Object_1406A3D60;
struct Object_1406A3DD0;
struct Object_1406A3DF0;
struct Object_1415B0C20;
struct Object_1415B6180;
struct Object_1415B61E0;
struct Object_1415DAAE0;
struct Object_1415DAC90;
struct UNIT;
struct Object_1406A0A40;
struct Object_1406A0A40_1;
struct Object_1406A0A40_2;
struct Object_1406A0A40_3;
struct Object_1406A0A40_4;
struct Object_1406A0A40_5;
struct Object_1406A0A40_6;
struct Object_1406A0A40_7;
struct Object_1406A0A40_8;
struct Object_1406A0A40_9;
struct Object_1406A0A40_10;
struct Object_1406A0A40
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1406A0A40_1
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    int n178;                           // 0x178
};
struct Object_1406A0A40_2
{
    long long _unk0x00[17];
};
struct Object_1406A0A40_3
{
    long long _unk0x00[18];
};
struct Object_1406A0A40_4
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[16];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[16];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[17];
    unsigned char n1B0;                 // 0x1B0
    unsigned char _unk0x1B1;
    unsigned short _unk0x1B2;
    int _unk0x1B4;
    void* _unk0x1B8[17];
};
struct Object_1406A0A40_5
{
    long long _unk0x00[18];
};
struct Object_1406A0A40_6
{
    long long _unk0x00[36];
};
struct Object_1406A0A40_7
{
    long long _unk0x00[6];
};
struct Object_1406A0A40_8
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_1406A0A40_9
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_1406A0A40_10
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Interface_1406A0A40
{
    virtual void vf0();
    virtual void vf1();
};

extern int g_0000000149E89BB4;   // 0x0000000149E89BB4
extern Object_1406A07B0_1 g_0000000149E89BC0[];   // 0x0000000149E89BC0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_0000000140403860(unsigned char, int);   // 0x0000000140403860
void* sub_000000014040CB30(Object_14040CB30*, void*);   // 0x000000014040CB30
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void sub_00000001406999D0(Object_1406999D0*, void*);   // 0x00000001406999D0
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
int sub_000000014069E540(void*);   // 0x000000014069E540
void* sub_00000001406A18C0(void*, int);   // 0x00000001406A18C0
void sub_00000001406A1920(void*, int);   // 0x00000001406A1920
void* sub_00000001406A2B00(void*, void*, void*);   // 0x00000001406A2B00
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001406A2CB0(void*, int);   // 0x00000001406A2CB0
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A3D60(Object_1406A3D60*);   // 0x00000001406A3D60
void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
int sub_00000001406A3DD0(Object_1406A3DD0*);   // 0x00000001406A3DD0
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_00000001415B0C20(Object_1415B0C20*, int);   // 0x00000001415B0C20
void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770
void sub_00000001415B6180(Object_1415B6180*);   // 0x00000001415B6180
void sub_00000001415B61E0(Object_1415B61E0*, void*);   // 0x00000001415B61E0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAC90(Object_1415DAC90*);   // 0x00000001415DAC90

// 0x00000001406A0A40
void sub_00000001406A0A40(Object_1406A0A40_1* pArg1)
{
    unsigned char nLocal1 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_1406A0A40*)GetGlobalInitParams())->n9CF;
    void* pLocal2 = sub_00000001406A2C30(pArg1, (void*)"UnselectableButtonTemplate");
    int nLocal3 = 0;
    for (; nLocal3 < sub_00000001406A3DD0((Object_1406A3DD0*)pArg1->p170); ++nLocal3)
    {
        sub_00000001406A1920(pArg1, nLocal3);
        void* pLocal4 = sub_00000001406A18C0(pArg1, nLocal3);
        int nLocal5 = 0;
        for (; nLocal5 < g_0000000149E89BB4; ++nLocal5)
        {
            Object_1406A0A40_4 tLocal7;
            Object_1406A0A40_3 tLocal6;
            *(Object_1406A0A40_2*)(&tLocal7.n10) = *(Object_1406A0A40_2*)sub_000000014035B680_Arg(&tLocal6, (void*)"SelectWaypoint", (void*)14);
            Object_1406A0A40_5 tLocal8;
            *(Object_1406A0A40_2*)(&tLocal7.n98) = *(Object_1406A0A40_2*)sub_000000014035B680_Arg(&tLocal8, (void*)"Waypoints", (void*)9);
            *(Object_1406A0A40_2*)(&tLocal7.n120) = *(Object_1406A0A40_2*)(&tLocal7.n10);
            *(Object_1406A0A40_2*)(&tLocal7.n1B0) = *(Object_1406A0A40_2*)(&tLocal7.n98);
            Object_1406A0A40_6 tLocal9;
            sub_0000000140355A80((Object_140355A80*)(&tLocal9), (Object_140355A80_3*)(&tLocal7.n1B0), (Object_140355A80_4*)(&tLocal7.n120));
            sub_000000014040CB30((Object_14040CB30*)(&tLocal9), &nLocal5);
            Object_1406A0A40_7 tLocal10;
            InlineString16(&tLocal10);
            sub_00000001404109E0(&tLocal10, (void*)"Act%d Button%d", nLocal3 + 1, nLocal5);
            void* pLocal11 = sub_00000001406A2B00(pLocal4, pLocal2, c_str(&tLocal10));
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal11);
            sub_00000001415DAC90((Object_1415DAC90*)pLocal11);
            sub_00000001415B0C20((Object_1415B0C20*)pLocal11, sub_000000014069E540(pLocal11) + pArg1->n178 * nLocal5);
            sub_00000001406A3DF0((Object_1406A3DF0*)pLocal11, sub_00000001406A3090(&tLocal9));
            ((Interface_1406A0A40*)pLocal11)->vf1();
            from_c_str((Object_140384160*)(&tLocal7), sub_0000000140403860(nLocal1, ((Object_1406A0A40_8*)g_0000000149E89BC0)[nLocal5].n00));
            sub_00000001406999D0((Object_1406999D0*)pLocal11, &tLocal7);
            ((Object_1406A0A40_9*)sub_00000001406A3D60((Object_1406A3D60*)pLocal11))->n28 = 0;
            FreeBuffer(*(Buffer*)(&tLocal10));
            sub_0000000140356B90((Object_140356B90*)(&tLocal9));
        }
    }
    if (sub_0000000140336790())
    {
        sub_00000001415B6180((Object_1415B6180*)pArg1);
        int nLocal12 = 0;
        for (; nLocal12 < sub_00000001406A3DD0((Object_1406A3DD0*)pArg1->p170); ++nLocal12)
        {
            void* pLocal13 = sub_00000001406A18C0(pArg1, nLocal12);
            int nLocal14 = 0;
            for (; (void*)(long long)nLocal14 < sub_000000014069E350((Object_14069E350*)pLocal13); ++nLocal14)
            {
                void* pLocal15 = sub_00000001406A2CB0(pLocal13, nLocal14);
                if (nLocal14 > 0)
                {
                    void* pLocal16 = sub_0000000140699950(sub_00000001415B1770(pLocal13, nLocal14 - 1));
                    sub_0000000140387B90((LootFilterString*)sub_00000001406A3DB0(pLocal15), pLocal16);
                }
                if ((void*)(long long)nLocal14 < (char*)sub_000000014069E350((Object_14069E350*)pLocal13) - 1)
                {
                    void* pLocal17 = sub_0000000140699950(sub_00000001415B1770(pLocal13, nLocal14 + 1));
                    sub_0000000140387B90((LootFilterString*)(&((Object_1406A0A40_10*)sub_00000001406A3DB0(pLocal15))->n30), pLocal17);
                }
            }
            sub_00000001415B61E0((Object_1415B61E0*)pArg1, sub_00000001415B1770(pLocal13, 0));
        }
    }
}
