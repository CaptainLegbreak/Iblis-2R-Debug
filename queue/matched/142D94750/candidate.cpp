// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14033A3B0;
struct Object_142D94750;
struct Object_142D94750_1;
struct Object_142D94750_2;
struct Object_142D94750_3;
struct Object_142D94750_4;
struct Object_142D94750_5;
struct Object_142D94750_6;
struct Object_142D94750_7;
struct Object_142D94750_8;
struct Object_142D94750
{
    void* _unk0x00[2];
};
struct Object_142D94750_1
{
    void* _unk0x00[2];
};
struct Object_142D94750_2
{
    void* _unk0x00[3];
};
struct Object_142D94750_3
{
    void* _unk0x00[3];
};
struct Object_142D94750_4
{
    void* _unk0x00[23];
};
struct Object_142D94750_5
{
    void* p00;                          // 0x00
    long long a08[11];
};
struct Object_142D94750_6
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_142D94750_7
{
    void* _unk0x00[24];
};
struct Object_142D94750_8
{
    void* _unk0x00[2];
};

extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D5FC0[];   // 0x00000001479D5FC0
extern char g_000000014B01C8C8[];   // 0x000000014B01C8C8
extern char g_000000014B01C8F8[];   // 0x000000014B01C8F8
extern char g_000000014B01C9A0[];   // 0x000000014B01C9A0
extern int g_000000014B01CA4C;   // 0x000000014B01CA4C
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* EmbeddedString155(void*, void*);   // 0x000000014052EE20
void* sub_00000001411249E0(void*);   // 0x00000001411249E0
void* sub_0000000141128540(void*);   // 0x0000000141128540
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_0000000142B6DF20(void*, void*, unsigned char);   // 0x0000000142B6DF20
void sub_0000000142B762F0(void*);   // 0x0000000142B762F0
void* sub_0000000142D8A540(void*, void*, void**);   // 0x0000000142D8A540
void sub_0000000142D8D4C0(void*, void*);   // 0x0000000142D8D4C0
void sub_0000000142D8EB10(void*);   // 0x0000000142D8EB10
bool sub_0000000142D8F5C0(void*, void*);   // 0x0000000142D8F5C0
void* sub_0000000142D8FDB0(void*);   // 0x0000000142D8FDB0
void sub_0000000142D900C0(void*);   // 0x0000000142D900C0
bool sub_0000000142D94300(void*);   // 0x0000000142D94300
void sub_0000000142D994D0(void*, void*);   // 0x0000000142D994D0
void* sub_0000000142D9A180(void*, void*);   // 0x0000000142D9A180

namespace DebugTextureMipLevel {
struct Slot_142D94750_tLocal6 { long long a[(sizeof(Object_142D94750_4)-8)/sizeof(long long)]; };
// 0x0000000142D94750
void SetMode(int nArg1)
{
    g_000000014B01CA4C = nArg1;
    Object_142D94750 tLocal1;
    sub_0000000142B6DF20(&tLocal1, g_000000014B01C8C8, g_00000001479D0D27);
    Object_142D94750_1 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_00000001479D5FC0, 1);
    sub_0000000142B762F0(&tLocal1);
    sub_000000014033AAB0(&tLocal2);
    void* pLocal3 = g_000000014B01C8F8;
    Object_142D94750_2 tLocal4;
    sub_0000000142D994D0(pLocal3, &tLocal4);
    Object_142D94750_3 tLocal5;
    sub_0000000142D9A180(pLocal3, &tLocal5);
    for (; sub_0000000142D8F5C0(&tLocal4, &tLocal5); sub_0000000142D900C0(&tLocal4))
    {
        Slot_142D94750_tLocal6 tLocal6;
        sub_0000000142D8D4C0((Object_142D94750_4*)&tLocal6, sub_0000000142D8FDB0(&tLocal4));
        void* pLocal7 = c_str((Object_142D94750_4*)&tLocal6);
        unsigned char nLocal8 = 0;
        Object_142D94750_5 tLocal10;
        void* pLocal9 = &tLocal10.a08;
        Object_142D94750_6* pLocal11 = (Object_142D94750_6*)sub_00000001411249E0(pLocal9);
        void* pLocal12 = sub_0000000141128540(pLocal9);
        for (; pLocal11 != pLocal12; pLocal11 = (Object_142D94750_6*)(&pLocal11->nB8))
        {
            Object_142D94750_7 tLocal13;
            EmbeddedString155(&tLocal13, pLocal11);
            if (sub_0000000142D94300(c_str(&tLocal13)))
            {
                nLocal8 = 1;
                FreeBuffer(*(Buffer*)(&tLocal13));
                break;
            }
            FreeBuffer(*(Buffer*)(&tLocal13));
        }
        if (nLocal8)
        {
            Object_142D94750_8 tLocal14;
            sub_0000000142D8A540(g_000000014B01C9A0, &tLocal14, &pLocal7);
        }
        sub_0000000142D8EB10((Object_142D94750_4*)&tLocal6);
    }
    sub_00000001416FDD60(&tLocal1);
}
}
