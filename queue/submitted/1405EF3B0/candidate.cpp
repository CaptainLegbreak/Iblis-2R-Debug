// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SettingStrc;
struct Object_14033A3B0;
struct Object_1405F0480;
struct Object_1405F0B70;
struct Object_142A47E70;
struct TargetingController;
struct UNIT;
struct Object_1405EF3B0;
struct Object_1405EF3B0_1;
struct Object_1405EF3B0_2;
struct Object_1405EF3B0_3;
struct Object_1405EF3B0_4;
struct Object_1405EF3B0_5;
struct Object_1405EF3B0
{
    void* _unk0x00[2];
};
struct Object_1405EF3B0_1
{
    int n00;                            // 0x00
    float f04;                          // 0x04
};
struct Object_1405EF3B0_2
{
    void* p00;                          // 0x00
};
struct Object_1405EF3B0_3
{
    void* _unk0x00[2];
};
struct Object_1405EF3B0_4
{
    Object_1405EF3B0_4() = default; Object_1405EF3B0_4(int);
    int n00;                            // 0x00
    float f04;                          // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
};
struct Object_1405EF3B0_5
{
    char _unk0x00[0xE8];
    int nE8;                            // 0xE8
};

extern char g_0000000145C400F0[];   // 0x0000000145C400F0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140369110();   // 0x0000000140369110
int sub_000000014036B430();   // 0x000000014036B430
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
D2SettingStrc* sub_00000001404528A0();   // 0x00000001404528A0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
float sub_00000001405E6020(TargetingController*, void*, void*, int);   // 0x00000001405E6020
long long sub_00000001405EEF90(char*);   // 0x00000001405EEF90
void* sub_00000001405F0480(Object_1405F0480*);   // 0x00000001405F0480
bool sub_00000001405F04F0(void*, void*);   // 0x00000001405F04F0
void* sub_00000001405F0540(void*);   // 0x00000001405F0540
void* sub_00000001405F0560(void*);   // 0x00000001405F0560
void* sub_00000001405F0590(void*, void*, int);   // 0x00000001405F0590
void* sub_00000001405F0A20(void*, void*);   // 0x00000001405F0A20
void* sub_00000001405F0AA0(void*, void*);   // 0x00000001405F0AA0
void sub_00000001405F0AE0(void*, void*, void*);   // 0x00000001405F0AE0
void sub_00000001405F0B70(Object_1405F0B70*, void*);   // 0x00000001405F0B70
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int ITEMSGetType(void*);   // 0x0000000140A42620
void* sub_000000014107FCD0();   // 0x000000014107FCD0
bool sub_0000000141422BB0(void*, void*);   // 0x0000000141422BB0
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

namespace AutoGoldManager {
// 0x00000001405EF3B0
unsigned char UnitTestSelect(void* pArg1, void* pArg2, Object_1405EF3B0_5* pArg3)
{
    Object_1405EF3B0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C400F0, 1);
    int nLocal2 = UnitGetType((UNIT*)pArg3);
    if (nLocal2 != 4 || ITEMSGetType(pArg3) != 4)
    {
        unsigned char nLocal3 = 1;
        sub_000000014033AAB0(&tLocal1);
        return (unsigned char)nLocal3;
    }
    void* pLocal4 = (void*)sub_00000001405EEF90((char*)sub_000000014107FCD0());
    if (!sub_0000000141422BB0(pLocal4, pArg3))
    {
        unsigned char nLocal5 = 1;
        sub_000000014033AAB0(&tLocal1);
        return (unsigned char)nLocal5;
    }
    void* pLocal6 = sub_00000001403A8AB0(sub_000000014051D4C0());
    float fLocal7 = sub_00000001405E6020((TargetingController*)pLocal6, pArg2, pArg3, 8);
    if (sub_0000000142A47E70((Object_142A47E70*)sub_00000001404528A0()))
    {
        if (UnitGetMode((UNIT const*)pArg3) == 5 || UnitGetMode((UNIT const*)pArg3) == 3)
        {
            unsigned char nLocal8 = 1;
            void* pLocal9 = pArg1;
            void* pLocal10;
            sub_00000001405F0A20(pLocal9, &pLocal10);
            void* pLocal12;
            void* pLocal11;
            for (; (pLocal11 = pArg1, sub_00000001405F04F0(&pLocal10, sub_00000001405F0AA0(pLocal11, &pLocal12))); sub_00000001405F0560(&pLocal10))
            {
                Object_1405EF3B0_1* pLocal13 = (Object_1405EF3B0_1*)sub_00000001405F0540(&pLocal10);
                void* pLocal14 = sub_000000014039C750(pLocal13->n00, 4);
                if (pLocal14 == pArg3)
                {
                    nLocal8 = 0;
                    if (fLocal7 != -1.0f)
                    {
                        pLocal13->f04 = fLocal7;
                    }
                    else
                    {
                        void* pLocal15 = pArg1;
                        void* pLocal17;
                        void* pLocal16 = ((Object_1405EF3B0_2*)sub_00000001405F0590(&pLocal10, &pLocal17, 0))->p00;
                        Object_1405EF3B0_3 tLocal18;
                        sub_00000001405F0AE0(pLocal15, &tLocal18, pLocal16);
                    }
                    break;
                }
            }
            if (nLocal8 && fLocal7 != -1.0f)
            {
                Object_1405EF3B0_4 tLocal19;
                sub_00000001405F0480((Object_1405F0480*)(&tLocal19));
                tLocal19.n00 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AutoGoldManager.cpp", 75);
                tLocal19.f04 = fLocal7;
                tLocal19.n08 = sub_0000000140369110();
                if (UnitGetMode((UNIT const*)pArg3) == 5)
                {
                    tLocal19.n0C = 1;
                }
                void* pLocal20 = pArg1;
                sub_00000001405F0B70((Object_1405F0B70*)pLocal20, &tLocal19);
            }
        }
        bool nLocal21 = sub_00000001409F3980((UNIT*)pArg3, 0x400) && !pArg3->nE8;
        bool nLocal22 = sub_000000014036B430() != 1 || nLocal21;
        sub_000000014033AAB0(&tLocal1);
        return (unsigned char)nLocal22;
    }
    unsigned char nLocal23 = 1;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal23;
}
}
