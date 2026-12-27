// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SettingStrc;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140391BE0;
struct Object_140396180;
struct Object_1403A8960;
struct Object_14048D020;
struct Object_1406427E0;
struct Object_14090BA80;
struct UNIT;
struct Object_142A47E70;
struct Object_143FC6C10;
struct Object_143FC7270;
struct Object_143FC8460;
struct ROOM;
struct TargetingController;
struct Object_143FC4110;
struct Object_143FC4110_1;
struct Object_143FC4110_2;
struct Object_143FC4110_3;
struct Object_143FC4110_4;
struct Object_143FC4110_5;
struct Object_143FC4110_6;
struct Object_143FC4110_7;
struct Object_143FC4110
{
    char _unk0x00[0x2918];
    unsigned char n2918;                // 0x2918
    char _unk0x2919[0x17];
    unsigned char n2930;                // 0x2930
};
#pragma pack(push, 1)
struct Object_143FC4110_1
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    void* p0C;                          // 0x0C
    unsigned char n14;                  // 0x14
};
#pragma pack(pop)
struct Object_143FC4110_2
{
    void* p00;                          // 0x00
};
struct Object_143FC4110_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
#pragma pack(push, 1)
struct Object_143FC4110_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    void* p0C;                          // 0x0C
    unsigned char n14;                  // 0x14
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_143FC4110_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    void* p0C;                          // 0x0C
    bool n14;                           // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
};
#pragma pack(pop)
struct Object_143FC4110_6
{
    unsigned char n00;                  // 0x00
};
struct Object_143FC4110_7
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140369110();   // 0x0000000140369110
void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
float sub_0000000140396180(Object_140396180*);   // 0x0000000140396180
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403A8960(Object_1403A8960*);   // 0x00000001403A8960
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
D2SettingStrc* sub_00000001404528A0();   // 0x00000001404528A0
bool sub_00000001404892D0();   // 0x00000001404892D0
bool sub_000000014048D020(Object_14048D020*);   // 0x000000014048D020
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void* GetInteractionTarget(TargetingController*, int);   // 0x00000001405E5630
void* GetLootTarget(TargetingController*);   // 0x00000001405E5800
unsigned char sub_00000001405EFA50(void*, UNIT*);   // 0x00000001405EFA50
void* sub_0000000140642760();   // 0x0000000140642760
bool sub_00000001406427E0(Object_1406427E0*, void*);   // 0x00000001406427E0
void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int ITEMSGetType(void*);   // 0x0000000140A42620
void* sub_000000014107FCD0();   // 0x000000014107FCD0
bool sub_000000014113BD50(void*, void*, void*, unsigned char);   // 0x000000014113BD50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
void sub_0000000143FC6260(void*, unsigned char);   // 0x0000000143FC6260
void sub_0000000143FC6590(void*, unsigned char);   // 0x0000000143FC6590
void* sub_0000000143FC6C10(Object_143FC6C10*);   // 0x0000000143FC6C10
bool sub_0000000143FC6D60(void*, void*);   // 0x0000000143FC6D60
void* sub_0000000143FC6E20(void*);   // 0x0000000143FC6E20
void sub_0000000143FC6E80(void*);   // 0x0000000143FC6E80
void* sub_0000000143FC6EE0(void*, void*, int);   // 0x0000000143FC6EE0
int sub_0000000143FC7270(Object_143FC7270*);   // 0x0000000143FC7270
void sub_0000000143FC7940(void*, void*);   // 0x0000000143FC7940
void sub_0000000143FC7980(void*);   // 0x0000000143FC7980
void* sub_0000000143FC7B80(void*, void*);   // 0x0000000143FC7B80
void sub_0000000143FC7BC0(void*, void*, void*);   // 0x0000000143FC7BC0
void sub_0000000143FC8340(void*, void*);   // 0x0000000143FC8340
void sub_0000000143FC8460(Object_143FC8460*, unsigned long long);   // 0x0000000143FC8460
void* sub_0000000143FC8630(void*);   // 0x0000000143FC8630
void sub_0000000143FC8670(void*);   // 0x0000000143FC8670
struct TargetingController
{
    static bool UnitTestSelect(void*, void*, void*);   // 0x00000001405E6090
};

// 0x0000000143FC4110
void sub_0000000143FC4110(Object_143FC4110* pArg1)
{
    int nLocal1 = sub_0000000140367E00();
    void* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
    if (!pLocal2)
    {
        return;
    }
    void* pLocal3 = UnitGetRoom((UNIT*)pLocal2);
    if (!pLocal3)
    {
        return;
    }
    unsigned char nLocal4 = sub_0000000140336790() ? (unsigned char)sub_000000014048D020((Object_14048D020*)sub_000000014051D4C0()) : sub_00000001404032B0(12);
    if (sub_00000001404892D0() && !nLocal4)
    {
        sub_0000000143FC7980(&pArg1->n2918);
        return;
    }
    int nLocal6;
    void* pLocal5;
    DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)pLocal3, &pLocal5, &nLocal6);
    void* pLocal7;
    sub_0000000140391BE0((UNIT*)pLocal2, (Object_140391BE0*)(&pLocal7));
    void* pLocal8 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
    void* pLocal9;
    sub_000000014113BD50(pLocal8, pLocal2, &pLocal9, 0);
    void* pLocal10 = &pArg1->n2918;
    void* pLocal11;
    sub_0000000143FC7940(pLocal10, &pLocal11);
    void* pLocal13;
    void* pLocal12;
    for (; (pLocal12 = &pArg1->n2918, sub_0000000143FC6D60(&pLocal11, sub_0000000143FC7B80(pLocal12, &pLocal13))); sub_0000000143FC6E80(&pLocal11))
    {
        Object_143FC4110_1* pLocal14 = (Object_143FC4110_1*)sub_0000000143FC6E20(&pLocal11);
        void* pLocal15 = sub_000000014039C750(pLocal14->n04, 4);
        if (!pLocal15)
        {
            void* pLocal16 = &pArg1->n2918;
            void* pLocal18;
            void* pLocal17 = ((Object_143FC4110_2*)sub_0000000143FC6EE0(&pLocal11, &pLocal18, 0))->p00;
            void* pLocal19;
            sub_0000000143FC7BC0(pLocal16, &pLocal19, pLocal17);
            continue;
        }
        if (pLocal14->n00 < (unsigned int)sub_0000000140369110())
        {
            void* pLocal20 = &pArg1->n2918;
            void* pLocal22;
            void* pLocal21 = ((Object_143FC4110_2*)sub_0000000143FC6EE0(&pLocal11, &pLocal22, 0))->p00;
            void* pLocal23;
            sub_0000000143FC7BC0(pLocal20, &pLocal23, pLocal21);
            continue;
        }
        if (!pArg1->n2930 && nLocal4)
        {
            void* pLocal24 = sub_0000000140642760();
            if (!sub_00000001406427E0((Object_1406427E0*)pLocal24, pLocal15))
            {
                void* pLocal25 = &pArg1->n2918;
                void* pLocal27;
                void* pLocal26 = ((Object_143FC4110_2*)sub_0000000143FC6EE0(&pLocal11, &pLocal27, 0))->p00;
                void* pLocal28;
                sub_0000000143FC7BC0(pLocal25, &pLocal28, pLocal26);
                continue;
            }
        }
        void* pLocal29;
        sub_0000000140391BE0((UNIT*)pLocal15, (Object_140391BE0*)(&pLocal29));
        pLocal14->p0C = pLocal29;
        void* pLocal30 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal29), (Object_140388C40_2*)(&pLocal7));
        pLocal14->f08 = sub_0000000140396180((Object_140396180*)(&pLocal30));
        pLocal14->n14 = 0;
    }
    pArg1->n2930 = nLocal4;
    void* pLocal31 = &pArg1->n2918;
    void* pLocal32;
    sub_0000000143FC7B80(pLocal31, &pLocal32);
    void* pLocal33 = GetLootTarget((TargetingController*)sub_00000001403A8AB0(sub_000000014051D4C0()));
    if (!pLocal33)
    {
        void* pLocal34 = sub_00000001403A8AB0(sub_000000014051D4C0());
        pLocal33 = GetInteractionTarget((TargetingController*)pLocal34, nLocal1);
    }
    unsigned int nLocal35 = 0;
    for (; nLocal35 < (unsigned int)nLocal6; ++nLocal35)
    {
        void* pLocal36 = sub_000000014090E170((void*)((long long*)pLocal5)[nLocal35]);
        for (; pLocal36; pLocal36 = sub_00000001409F4150((UNIT*)pLocal36))
        {
            if (!sub_00000001409F3980((UNIT*)pLocal36, 128))
            {
                continue;
            }
            if (UnitGetType((UNIT*)pLocal36) != 4)
            {
                continue;
            }
            if (nLocal4)
            {
                void* pLocal37 = sub_0000000140642760();
                if (!sub_00000001406427E0((Object_1406427E0*)pLocal37, pLocal36))
                {
                    continue;
                }
            }
            unsigned char nLocal38 = 0;
            if (UnitGetMode((UNIT const*)pLocal36) == 5)
            {
                nLocal38 = 1;
            }
            unsigned char nLocal39 = 0;
            if (UnitGetMode((UNIT const*)pLocal36) == 3)
            {
                if (sub_0000000142A47E70((Object_142A47E70*)sub_00000001404528A0()) && ITEMSGetType(pLocal36) == 4)
                {
                    void* pLocal40 = sub_00000001403A8960((Object_1403A8960*)sub_000000014051D4C0());
                    nLocal39 = sub_00000001405EFA50(pLocal40, (UNIT*)pLocal36);
                }
                else
                {
                    void* pLocal41 = sub_00000001403A8AB0(sub_000000014051D4C0());
                    nLocal39 = (unsigned char)TargetingController::UnitTestSelect(pLocal41, pLocal2, pLocal36);
                }
            }
            if (!nLocal4 && !nLocal38 && !nLocal39)
            {
                continue;
            }
            void* pLocal42;
            sub_0000000140391BE0((UNIT*)pLocal36, (Object_140391BE0*)(&pLocal42));
            unsigned char nLocal43 = 1;
            int nLocal44 = UnitGetIdEx((UNIT*)pLocal36, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\showitems_controller.cpp", 307);
            Object_143FC4110_3 tLocal45;
            tLocal45.f00 = 0.0f;
            tLocal45.f04 = 0.0f;
            sub_000000014113BD50(pLocal8, pLocal36, &tLocal45, 0);
            void* pLocal46 = &pArg1->n2918;
            void* pLocal47;
            sub_0000000143FC7940(pLocal46, &pLocal47);
            for (; sub_0000000143FC6D60(&pLocal47, &pLocal32); sub_0000000143FC6E80(&pLocal47))
            {
                if (((Object_143FC4110_4*)sub_0000000143FC6E20(&pLocal47))->n04 == nLocal44)
                {
                    if (nLocal39)
                    {
                        int nLocal48 = sub_0000000140369110();
                        int nLocal49 = nLocal48 + sub_0000000143FC7270((Object_143FC7270*)sub_000000014051D4C0());
                        ((Object_143FC4110_4*)sub_0000000143FC6E20(&pLocal47))->n00 = nLocal49;
                    }
                    void* pLocal50 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal42), (Object_140388C40_2*)(&pLocal7));
                    float fLocal51 = sub_0000000140396180((Object_140396180*)(&pLocal50));
                    ((Object_143FC4110_4*)sub_0000000143FC6E20(&pLocal47))->f08 = fLocal51;
                    void* pLocal52 = pLocal42;
                    ((Object_143FC4110_4*)sub_0000000143FC6E20(&pLocal47))->p0C = pLocal52;
                    ((Object_143FC4110_4*)sub_0000000143FC6E20(&pLocal47))->n14 = pLocal33 == pLocal36 ? 1 : 0;
                    nLocal43 = 0;
                }
            }
            if (nLocal43)
            {
                Object_143FC4110_5 tLocal53;
                sub_0000000143FC6C10((Object_143FC6C10*)(&tLocal53));
                tLocal53.n04 = nLocal44;
                tLocal53.n00 = sub_0000000140369110();
                if (nLocal38 || nLocal39)
                {
                    tLocal53.n00 += sub_0000000143FC7270((Object_143FC7270*)sub_000000014051D4C0());
                }
                void* pLocal54 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal42), (Object_140388C40_2*)(&pLocal7));
                tLocal53.f08 = sub_0000000140396180((Object_140396180*)(&pLocal54));
                tLocal53.p0C = pLocal42;
                tLocal53.n14 = pLocal33 == pLocal36;
                void* pLocal55 = &pArg1->n2918;
                sub_0000000143FC8340(pLocal55, &tLocal53);
            }
        }
    }
    sub_0000000143FC8670(&pArg1->n2918);
    if (sub_0000000143FC8630(&pArg1->n2918) > (void*)32)
    {
        void* pLocal56 = &pArg1->n2918;
        sub_0000000143FC8460((Object_143FC8460*)pLocal56, 32);
    }
    Object_143FC4110_6 tLocal58 = {};
    void* pLocal57 = &pArg1->n2918;
    sub_0000000143FC6590(pLocal57, tLocal58.n00);
    Object_143FC4110_7 tLocal60 = {};
    void* pLocal59 = &pArg1->n2918;
    sub_0000000143FC6260(pLocal59, tLocal60.n00);
}
