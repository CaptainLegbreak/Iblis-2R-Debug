// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416FE560;
struct Object_141702230;
struct Object_141702230_1;
struct Object_141702230_10;
struct Object_141702230_11;
struct Object_141702230_12;
struct Object_141702230_13;
struct Object_141702230_14;
struct Object_141702230_15;
struct Object_141702230_16;
struct Object_141702230_17;
struct Object_141702230_2;
struct Object_141702230_3;
struct Object_141702230_4;
struct Object_141702230_5;
struct Object_141702230_6;
struct Object_141702230_7;
struct Object_141702230_8;
struct Object_141702230_9;
struct Object_14174BB80_Arg2;
struct Object_14174C220_Arg2;
struct Object_14174C220_Arg2
{
    char _unk0x00[0x18];
};
struct Object_14174BB80_Arg2
{
    char _unk0x00[0x10];
};
struct Object_141702230_17
{
    void* _unk0x00[3];
};
struct Object_141702230_16
{
    void* _unk0x00[4];
};
struct Object_141702230_15
{
    unsigned char n00;                      // 0x00
};
struct Object_141702230_14
{
    unsigned char n00;                      // 0x00
};
struct Object_141702230_13
{
    void* _unk0x00[2];
};
struct Object_141702230_12
{
    void* _unk0x00[2];
};
struct Object_141702230_11
{
    char _unk0x00[0x10];
};
struct Object_141702230_10
{
    void* _unk0x00[3];
};
struct Object_141702230_9
{
    void* _unk0x00[3];
};
struct Object_141702230_8
{
    unsigned char n00;                      // 0x00
};
struct Object_141702230_7
{
    void* _unk0x00[3];
};
struct Object_141702230_6
{
    void* _unk0x00[2];
};
struct Object_141702230_5
{
    char _unk0x00[0x10];
};
struct Object_141702230_4
{
    void* _unk0x00[2];
};
struct Object_141702230_3
{
    void* _unk0x00[2];
};
struct Object_141702230_2
{
    unsigned char n00;                      // 0x00
};
struct Object_141702230_1
{
    void* _unk0x00[4];
};
struct Object_141702230
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x147];
    unsigned char n150;                     // 0x150
};

extern char g_000000014ADCF410[];   // 0x000000014ADCF410
void sub_0000000140366F40(void*);   // 0x0000000140366F40
void sub_0000000140477390(void*);   // 0x0000000140477390
void* sub_000000014047E300(void*, void*);   // 0x000000014047E300
void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0
void* sub_0000000140648E40(void*, void*, void*);   // 0x0000000140648E40
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_00000001406E85E0(void*);   // 0x00000001406E85E0
void* sub_00000001409453E0(void*);   // 0x00000001409453E0
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void sub_0000000140DAA4F0(void*, void*);   // 0x0000000140DAA4F0
void* sub_000000014106F540(void*);   // 0x000000014106F540
bool sub_000000014119CEA0(void*, void*);   // 0x000000014119CEA0
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50
void sub_00000001412CDDC0(void*);   // 0x00000001412CDDC0
void* sub_00000001413844C0(void*);   // 0x00000001413844C0
void* sub_00000001413ED3E0(void*, void*);   // 0x00000001413ED3E0
unsigned char sub_00000001416FE560(Object_1416FE560*, int);   // 0x00000001416FE560
void sub_000000014174BB80(void*, Object_14174BB80_Arg2);   // 0x000000014174BB80
void sub_000000014174C220(void*, Object_14174C220_Arg2);   // 0x000000014174C220
void sub_000000014176C390(void*, int);   // 0x000000014176C390
void* sub_0000000141775040(void*, int);   // 0x0000000141775040
void* sub_00000001417750B0(void*, int);   // 0x00000001417750B0
void* sub_0000000141777370(void*, void*, unsigned char);   // 0x0000000141777370
void* sub_0000000141778250(void*, void*, void*);   // 0x0000000141778250
void* sub_00000001417788C0(void*, void*, void*, void*);   // 0x00000001417788C0
void* sub_000000014177E620(void*, void*);   // 0x000000014177E620
bool sub_0000000141780E70(void*, void*);   // 0x0000000141780E70
bool sub_0000000141783290(void*);   // 0x0000000141783290
bool sub_00000001417832F0(void*);   // 0x00000001417832F0
bool sub_00000001417869D0(void*, void*);   // 0x00000001417869D0
void* sub_0000000141791A40(void*);   // 0x0000000141791A40
void* sub_0000000141794660(void*);   // 0x0000000141794660
void* sub_000000014179E4A0(void*, void*);   // 0x000000014179E4A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141702230
void sub_0000000141702230(Object_141702230* pArg1)
{
    if (sub_0000000141783290(g_000000014ADCF410) && sub_00000001417869D0(g_000000014ADCF410, pArg1))
        return;
    Object_141702230_1 tLocal1;
    sub_000000014055D2E0(&tLocal1);
    Object_141702230_2 tLocal2 = {};
    void* pLocal3 = &pArg1->n08;
    void* pLocal4;
    void* pLocal5 = sub_0000000141777370(pLocal3, &pLocal4, tLocal2.n00);
    Object_141702230_3 tLocal6;
    Object_141702230_4 tLocal7;
    tLocal7 = *(Object_141702230_4*)sub_0000000141778250(&tLocal6, pArg1, &tLocal1);
    sub_000000014174BB80(pLocal5, *(Object_14174BB80_Arg2*)(&tLocal7));
    for (Object_141702230_5* pLocal8 = (Object_141702230_5*)sub_0000000141791A40(&pArg1->n150); (void*)pLocal8 != (void*)sub_0000000141794660(&pArg1->n150); ++pLocal8)
    {
        Object_141702230_6 tLocal9;
        sub_00000001413ED3E0(pLocal8, &tLocal9);
        if (sub_000000014119CEA0(&tLocal9, nullptr))
        {
            void* pLocal10 = &pArg1->n150;
            Object_141702230_5* pLocal11 = pLocal8;
            --pLocal8;
            sub_000000014179E4A0(pLocal10, pLocal11);
            sub_00000001412C7B50(&tLocal9);
            continue;
        }
        Object_141702230_7 tLocal12;
        sub_00000001409453E0(&tLocal12);
        void* pLocal13 = sub_00000001406806C0(sub_00000001413844C0(&tLocal9));
        void* pLocal14 = pLocal13;
        int* pLocal15 = (int*)sub_0000000140689B60(pLocal14);
        for (int* pLocal16 = (int*)sub_000000014068AEE0(pLocal14); pLocal15 != pLocal16; ++pLocal15)
        {
            int nLocal17 = *pLocal15;
            void* pLocal18 = sub_00000001406E85E0(sub_00000001413844C0(&tLocal9));
            Object_141702230_8* pLocal19 = (Object_141702230_8*)sub_0000000141775040(pLocal18, nLocal17);
            Object_141702230_9 tLocal20;
            Object_141702230_10 tLocal21;
            void* pLocal22;
            void* pLocal23;
            if (pLocal19 && (pLocal22 = sub_0000000140648E40(&tLocal1, &tLocal21, &pLocal19->n00), (pLocal23 = sub_000000014047E300(&tLocal1, &tLocal20), sub_0000000141780E70(pLocal22, pLocal23))))
                sub_0000000140DAA4F0(&tLocal12, &pLocal19->n00);
        }
        Object_141702230_7* pLocal24 = &tLocal12;
        int* pLocal25 = (int*)sub_0000000140BC4160(pLocal24);
        for (int* pLocal26 = (int*)sub_0000000140BC4450(pLocal24); pLocal25 != pLocal26; ++pLocal25)
        {
            int nLocal27 = *pLocal25;
            Object_1416FE560* pLocal28 = (Object_1416FE560*)sub_00000001413844C0(&tLocal9);
            sub_00000001416FE560(pLocal28, nLocal27);
        }
        sub_0000000140366F40(&tLocal12);
        sub_00000001412C7B50(&tLocal9);
    }
    void* pLocal29 = &pArg1->n150;
    Object_141702230_11* pLocal30 = (Object_141702230_11*)sub_0000000141791A40(pLocal29);
    for (Object_141702230_11* pLocal31 = (Object_141702230_11*)sub_0000000141794660(pLocal29); pLocal30 != pLocal31; ++pLocal30)
    {
        Object_141702230_12 tLocal32;
        sub_000000014177E620(&tLocal32, pLocal30);
        Object_141702230_13 tLocal33;
        sub_00000001413ED3E0(&tLocal32, &tLocal33);
        if (!sub_00000001417832F0(&tLocal33))
        {
            sub_00000001412C7B50(&tLocal33);
            sub_00000001412CDDC0(&tLocal32);
            continue;
        }
        void* pLocal34 = sub_00000001406806C0(sub_00000001413844C0(&tLocal33));
        int* pLocal35 = (int*)sub_0000000140689B60(pLocal34);
        for (int* pLocal36 = (int*)sub_000000014068AEE0(pLocal34); pLocal35 != pLocal36; ++pLocal35)
        {
            int nLocal37 = *pLocal35;
            void* pLocal38 = sub_00000001406E85E0(sub_00000001413844C0(&tLocal33));
            Object_141702230_14* pLocal39 = (Object_141702230_14*)sub_00000001417750B0(pLocal38, nLocal37);
            if (pLocal39 && !sub_00000001417832F0(&pLocal39->n00))
            {
                unsigned char nLocal40 = 0;
                void* pLocal41 = sub_00000001406E85E0(sub_00000001413844C0(&tLocal33));
                void* pLocal42 = sub_0000000141775040(pLocal41, nLocal37);
                if (pLocal42)
                {
                    Object_141702230_15 tLocal43 = {};
                    void* pLocal44 = &pArg1->n08;
                    void* pLocal45;
                    void* pLocal46 = sub_0000000141777370(pLocal44, &pLocal45, tLocal43.n00);
                    Object_141702230_16 tLocal47;
                    Object_141702230_17 tLocal48;
                    tLocal48 = *(Object_141702230_17*)sub_00000001417788C0(&tLocal47, &pLocal42, &nLocal40, pArg1);
                    sub_000000014174C220(pLocal46, *(Object_14174C220_Arg2*)(&tLocal48));
                }
                if (!nLocal40)
                    LogWrite((char const*)"EntityContainer", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp", 806, (char const*)"Instance of %s was left in a bad state after RespawnInstancesAllEntities, has an entity with no matching ID in the definition!", sub_000000014106F540(pArg1));
                void* pLocal49 = sub_00000001406E85E0(sub_00000001413844C0(&tLocal33));
                sub_000000014176C390(pLocal49, nLocal37);
            }
        }
        sub_00000001412C7B50(&tLocal33);
        sub_00000001412CDDC0(&tLocal32);
    }
    sub_0000000140477390(&tLocal1);
}
