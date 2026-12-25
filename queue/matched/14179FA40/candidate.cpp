// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_14033A3B0;
struct Object_140357610;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_1403DC950;
struct Object_14052C470_3;
struct Object_1410E8C50;
struct Object_14112F1D0_1;
struct Object_14179FA40;
struct Object_14179FA40_1;
struct Object_14179FA40_2;
struct Object_14179FA40_3;
struct Object_14179FA40_4;
struct Object_14179FA40_5;
struct Object_14179FA40_6;
struct Object_14179FA40_7;
struct Object_14179FA40_8;
struct Object_14179FA40_9;
struct Object_14179FA40_10;
struct Object_14179FA40_11;
struct Object_14179FA40_12;
struct Object_14179FA40_13;
struct Object_14179FA40_14;
struct Object_14179FA40
{
    void* _unk0x00[2];
};
struct Object_14179FA40_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17F];
    unsigned char n188;                 // 0x188
    char _unk0x189[0xB7];
    unsigned char n240;                 // 0x240
    char _unk0x241[0xC17];
    unsigned char nE58;                 // 0xE58
    char _unk0xE59[0x2F7];
    unsigned char n1150;                // 0x1150
    char _unk0x1151[0x1F];
    unsigned char n1170;                // 0x1170
};
struct Object_14179FA40_2
{
    void* p00;                          // 0x00
};
struct Object_14179FA40_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14179FA40_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};
struct Object_14179FA40_5
{
    void* _unk0x00[24];
};
struct Object_14179FA40_6
{
    void* p00;                          // 0x00
};
struct Object_14179FA40_7
{
    long long _unk0x00[24];
};
struct Object_14179FA40_8
{
    void* _unk0x00[2];
};
struct Object_14179FA40_9
{
    unsigned char n00;                  // 0x00
};
struct Object_14179FA40_10
{
    void* p00;                          // 0x00
};
struct Object_14179FA40_11
{
    long long _unk0x00[4];
};
struct Object_14179FA40_12
{
    unsigned char n00;                  // 0x00
};
struct Object_14179FA40_13
{
    void* _unk0x00[5];
};
struct Object_14179FA40_14
{
    void* p00;                          // 0x00
};

struct Shared_1405830D0
{
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* _unk0x00[1];
};
extern char g_0000000145FDC3D0[];   // 0x0000000145FDC3D0
// iblis: differs only its bytes are used here
extern char g_0000000145FDFDE8[];   // 0x0000000145FDFDE8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_0000000140357610(Object_140357610**);   // 0x0000000140357610
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
void* sub_000000014035E670(Object_14035E5A0*, void*);   // 0x000000014035E670
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
bool sub_0000000140479BF0(void*, void*);   // 0x0000000140479BF0
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
bool sub_000000014052C470(void*, void*, Object_14052C470_3*, int);   // 0x000000014052C470
bool sub_000000014052C8F0(void*, void*, void*, int);   // 0x000000014052C8F0
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000140531860(void**, int);   // 0x0000000140531860
void* sub_0000000140608690(void*, void*);   // 0x0000000140608690
int sub_00000001408FD230(void*);   // 0x00000001408FD230
void* sub_0000000141068430(void*, void*);   // 0x0000000141068430
void* sub_00000001410E8C50(Object_1410E8C50*);   // 0x00000001410E8C50
void* sub_00000001411249E0(void*);   // 0x00000001411249E0
void* sub_0000000141128540(void*);   // 0x0000000141128540
void sub_000000014112F1D0(Object_14112F1D0_1*, void*);   // 0x000000014112F1D0
namespace SceneDefinition { 
void* Prefetch(void*, void*, int);   // 0x00000001417A0840
// iblis: differs the result is used here
}
void sub_00000001417A6DA0(void*, void*);   // 0x00000001417A6DA0
void sub_00000001417A6E40(void*, void*);   // 0x00000001417A6E40
void* sub_00000001417A7A00(void*, void*, void*);   // 0x00000001417A7A00
void sub_00000001417A8900(void*);   // 0x00000001417A8900
void* sub_00000001417A92C0(void*, void*, unsigned char);   // 0x00000001417A92C0
void* sub_00000001417A9330(void*, void*, unsigned char);   // 0x00000001417A9330
void* sub_00000001417A94B0(void*, void*);   // 0x00000001417A94B0
void* sub_00000001417A9590(void*, void*);   // 0x00000001417A9590
void* sub_00000001417AB0C0(void*, void*);   // 0x00000001417AB0C0
void* sub_00000001417AB110(void*, void*);   // 0x00000001417AB110

namespace SceneDefinition { void PostDeserializationInitialize(Object_14179FA40_1* pArg1, void* pArg2); }
// 0x000000014179FA40
void SceneDefinition::PostDeserializationInitialize(Object_14179FA40_1* pArg1, void* pArg2)
{
    Object_14179FA40 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145FDFDE8, 1);
    if (sub_0000000140479BF0(pArg2, (void*)"biomeFilename"))
    {
        sub_00000001404B6580(&pArg1->n188, sub_000000014035E1B0((Object_14035E1B0*)sub_0000000140608690(pArg2, (void*)"biomeFilename")));
    }
    void* pLocal2;
    sub_000000014035CE50(pArg2, &pLocal2, (void*)"perTileBiomeOverrides");
    void* pLocal4;
    void* pLocal3 = &pLocal4;
    void* pLocal5;
    if (sub_0000000140357070(&pLocal2, ((Object_14179FA40_2*)sub_00000001403541B0((void**)pLocal3, (void**)View((Object_14035E5A0*)pArg2, &pLocal5)))->p00) && sub_00000001403DC950((Object_1403DC950*)(&((Object_14179FA40_3*)sub_00000001403574D0(&pLocal2))->n10)))
    {
        void* pLocal6 = &((Object_14179FA40_3*)sub_00000001403574D0(&pLocal2))->n10;
        void* pLocal7;
        sub_000000014044D900(pLocal6, &pLocal7);
        unsigned int nLocal8 = 0;
        for (; nLocal8 < (unsigned int)sub_00000001408FD230(&pLocal7); ++nLocal8)
        {
            Object_14179FA40_4* pLocal9 = (Object_14179FA40_4*)sub_00000001410E8C50((Object_1410E8C50*)(&pArg1->n240));
            void* pLocal10 = sub_0000000140531860(&pLocal7, nLocal8);
            void* pLocal11;
            sub_00000001403FF9C0(pLocal10, &pLocal11);
            sub_000000014052C470(&pLocal11, (void*)"tileX", (Object_14052C470_3*)(&pLocal9->n00), 0);
            sub_000000014052C470(&pLocal11, (void*)"tileY", (Object_14052C470_3*)(&pLocal9->n04), 0);
            sub_000000014052C8F0(&pLocal11, (void*)"biomeFilename", &pLocal9->n08, 0);
            if (sub_00000001417A7A00(sub_00000001411249E0(&pArg1->nE58), sub_0000000141128540(&pArg1->nE58), &pLocal9->n08) == sub_0000000141128540(&pArg1->nE58))
            {
                void* pLocal12 = &pArg1->nE58;
                sub_000000014112F1D0((Object_14112F1D0_1*)pLocal12, &pLocal9->n08);
            }
            sub_00000001403FC450(&pLocal11);
        }
        sub_0000000140444B00(&pLocal7);
    }
    void* pLocal13;
    sub_000000014035CE50(pArg2, &pLocal13, (void*)"specialTiles");
    void* pLocal15;
    void* pLocal14 = &pLocal15;
    void* pLocal16;
    if (sub_0000000140357070(&pLocal13, ((Object_14179FA40_2*)sub_00000001403541B0((void**)pLocal14, (void**)View((Object_14035E5A0*)pArg2, &pLocal16)))->p00))
    {
        void* pLocal17 = &((Object_14179FA40_3*)sub_00000001403574D0(&pLocal13))->n10;
        void* pLocal18;
        sub_000000014035E670((Object_14035E5A0*)pLocal17, &pLocal18);
        void* pLocal22;
        void* pLocal20;
        void* pLocal21;
        void* pLocal19;
        for (; (pLocal19 = &pLocal20, pLocal21 = &((Object_14179FA40_3*)sub_00000001403574D0(&pLocal13))->n10, sub_0000000140357070(&pLocal18, ((Object_14179FA40_2*)sub_00000001403541B0((void**)pLocal19, (void**)View((Object_14035E5A0*)pLocal21, &pLocal22)))->p00)); sub_0000000140357610((Object_140357610**)(&pLocal18)))
        {
            void* pLocal23 = sub_000000014035E1B0((Object_14035E1B0*)sub_00000001403574D0(&pLocal18));
            Object_14179FA40_6* pLocal24 = (Object_14179FA40_6*)(&pLocal23);
            void* pLocal25 = &((Object_14179FA40_3*)sub_00000001403574D0(&pLocal18))->n10;
            void* pLocal26;
            sub_000000014044D900(pLocal25, &pLocal26);
            void* pLocal27 = &pLocal26;
            unsigned int nLocal28 = 0;
            for (; nLocal28 < (unsigned int)sub_00000001408FD230(pLocal27); ++nLocal28)
            {
                void* pLocal29 = sub_0000000140531860((void**)pLocal27, nLocal28);
                void* pLocal30;
                sub_00000001403FF9C0(pLocal29, &pLocal30);
                int nLocal31 = 0;
                Object_14179FA40_5 tLocal32;
                sub_000000014052EE80(&tLocal32);
                if (sub_000000014052C470(&pLocal30, (void*)"tileIdentifier", (Object_14052C470_3*)(&nLocal31), 0) && sub_000000014052C8F0(&pLocal30, (void*)"presetFilename", &tLocal32, 0))
                {
                    void* pLocal33 = &pArg1->n1150;
                    unsigned char nLocal35;
                    void* pLocal34 = Allocator_143E5C680(&nLocal35);
                    void* pLocal36 = pLocal24->p00;
                    Object_14179FA40_7 tLocal37;
                    sub_0000000140354F20(&tLocal37, pLocal36, pLocal34);
                    void* pLocal38 = sub_00000001417AB110(pLocal33, &tLocal37);
                    FreeBuffer(*(Buffer*)(&tLocal37));
                    Object_14179FA40_8 tLocal40;
                    void* pLocal39 = SceneDefinition::Prefetch(&tLocal40, &tLocal32, 1);
                    sub_0000000141068430(sub_00000001417AB0C0(pLocal38, &nLocal31), pLocal39);
                    ((Shared_1405830D0*)(&tLocal40))->Shared_1405830D0::~Shared_1405830D0();
                }
                FreeBuffer(*(Buffer*)(&tLocal32));
                sub_00000001403FC450(&pLocal30);
            }
            sub_0000000140444B00(&pLocal26);
        }
    }
    Object_14179FA40_9 tLocal43 = {};
    void* pLocal41 = &pArg1->n08;
    void* pLocal44;
    void* pLocal42 = sub_00000001417A9330(pLocal41, &pLocal44, tLocal43.n00);
    void* pLocal46;
    void* pLocal45 = ((Object_14179FA40_10*)sub_00000001417A9590(&pLocal46, pArg1))->p00;
    sub_00000001417A6E40(pLocal42, pLocal45);
    *(Object_14179FA40_11*)(&pArg1->n1170) = *(Object_14179FA40_11*)g_0000000145FDC3D0;
    Object_14179FA40_12 tLocal49 = {};
    void* pLocal47 = &pArg1->n08;
    Object_14179FA40_13 tLocal50;
    void* pLocal48 = sub_00000001417A92C0(pLocal47, &tLocal50, tLocal49.n00);
    void* pLocal52;
    void* pLocal51 = ((Object_14179FA40_14*)sub_00000001417A94B0(&pLocal52, pArg1))->p00;
    sub_00000001417A6DA0(pLocal48, pLocal51);
    sub_00000001417A8900(&pArg1->n08);
    sub_000000014033AAB0(&tLocal1);
}
