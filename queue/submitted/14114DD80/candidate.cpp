// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14033A3B0;
struct Object_1412400B0;
struct Object_1412400B0_1;
struct Object_1413E3FE0_1;
struct Object_142FD9D60;
struct Object_14114DD80;
struct Object_14114DD80_1;
struct Object_14114DD80_2;
struct Object_14114DD80_3;
struct Object_14114DD80_4;
struct Object_14114DD80_5;
struct Object_14114DD80_6;
struct Object_14114DD80_7;
struct Object_14114DD80_8;
struct Object_14114DD80_9;
struct Object_14114DD80
{
    void* _unk0x00[2];
};
struct Object_14114DD80_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x34];
    int n3C;                            // 0x3C
    char _unk0x40[0x68];
    int nA8;                            // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                          // 0xB0
};
struct Object_14114DD80_2
{
    char _unk0x00[0x1758];
    unsigned char n1758;                // 0x1758
    char _unk0x1759[0xE7];
    unsigned char n1840;                // 0x1840
};
struct Object_14114DD80_3
{
    void* _unk0x00[3];
};
struct Object_14114DD80_4
{
    void* _unk0x00[3];
};
struct Object_14114DD80_5
{
    void* _unk0x00[2];
};
struct Object_14114DD80_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14114DD80_7
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_14114DD80_8
{
    int n00;                            // 0x00
};
struct Object_14114DD80_9
{
    void* p00;                          // 0x00
};

extern char g_0000000145E6D260[];   // 0x0000000145E6D260
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_000000014105E880(void*, int);   // 0x000000014105E880
void sub_00000001410934B0(void*);   // 0x00000001410934B0
void* sub_00000001412400B0(Object_1412400B0*, void*, Object_1412400B0_1*);   // 0x00000001412400B0
void sub_00000001412B2200(void*, void*);   // 0x00000001412B2200
bool sub_00000001412D3CD0(void*, void*);   // 0x00000001412D3CD0
void* sub_0000000141384500(void*);   // 0x0000000141384500
void* sub_00000001413845C0(void*);   // 0x00000001413845C0
void* sub_00000001413D7100(void*);   // 0x00000001413D7100
void* sub_00000001413E3740(void*, void*);   // 0x00000001413E3740
void* sub_00000001413E3FE0(Object_1413E3FE0_1*);   // 0x00000001413E3FE0
void* sub_00000001413E80E0(void*, void*, void*);   // 0x00000001413E80E0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142FD9D60(Object_142FD9D60*, unsigned char);   // 0x0000000142FD9D60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

namespace UnitTranslationLayer {
// 0x000000014114DD80
void RefreshAuraOverlayInstances(Object_14114DD80_2* pArg1, void* pArg2, Object_14114DD80_1* pArg3)
{
    Object_14114DD80 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145E6D260, 1);
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    while (pArg3)
    {
        if (pArg3->n00 == 8)
        {
            void* pLocal3 = &pArg1->n1758;
            Object_14114DD80_3 tLocal4;
            sub_00000001413E80E0(pLocal3, &tLocal4, &pArg3->nA8);
            void* pLocal5 = &tLocal4;
            void* pLocal6 = &pArg1->n1758;
            Object_14114DD80_4 tLocal7;
            if (sub_00000001412D3CD0(pLocal5, sub_00000001413E3740(pLocal6, &tLocal7)))
            {
                Object_14114DD80_5 tLocal8;
                sub_00000001412B2200(&tLocal8, &((Object_14114DD80_6*)sub_00000001413845C0(pLocal5))->n08);
                void* pLocal9 = sub_00000001406806C0(sub_0000000141384500(&tLocal8));
                Object_14114DD80_7* pLocal10 = (Object_14114DD80_7*)sub_0000000140689B60(pLocal9);
                void* pLocal11 = sub_000000014068AEE0(pLocal9);
                for (; pLocal10 != pLocal11; pLocal10 = (Object_14114DD80_7*)(&pLocal10->n04))
                {
                    Object_14114DD80_8* pLocal12 = (Object_14114DD80_8*)pLocal10;
                    unsigned char nLocal13 = pArg3->n3C ? true : false;
                    Object_14114DD80_9* pLocal14 = (Object_14114DD80_9*)sub_000000014105E880(pLocal2, pLocal12->n00);
                    if (pLocal14)
                    {
                        void* pLocal15 = pLocal14->p00;
                        sub_0000000142FD9D60((Object_142FD9D60*)pLocal15, nLocal13);
                    }
                }
                sub_00000001410934B0(&tLocal8);
            }
            else
            {
                if (sub_00000001412400B0((Object_1412400B0*)sub_00000001413D7100(&pArg1->n1840), sub_00000001413E3FE0((Object_1413E3FE0_1*)(&pArg1->n1840)), (Object_1412400B0_1*)(&pArg3->nA8)) == sub_00000001413E3FE0((Object_1413E3FE0_1*)(&pArg1->n1840)))
                {
                    LogWrite("UnitTranslation", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0xE17, "Trying to update an overlay instance that doesn't exist in the translation layer. Class: %d. Guid: %lu. Unit %llu", pArg3->n04, pArg3->nA8, pArg2);
                }
            }
        }
        pArg3 = (Object_14114DD80_1*)pArg3->pB0;
    }
    sub_000000014033AAB0(&tLocal1);
}
}
