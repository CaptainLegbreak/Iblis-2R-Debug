// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14113E060;
struct Object_14113E060_1;
struct Object_14113E060_2;
struct Object_14113E060_3;
struct Object_14113E060_4;
struct Object_14113E060_5;
struct Object_14113E060_6;
struct Object_14113E060_7;
struct Object_14113E060
{
    char _unk0x00[0x1758];
    unsigned char n1758;                // 0x1758
    char _unk0x1759[0xE7];
    unsigned char n1840;                // 0x1840
};
struct Object_14113E060_1
{
    void* _unk0x00[3];
};
struct Object_14113E060_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0xA0];
    int nA8;                            // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                          // 0xB0
};
struct Object_14113E060_3
{
    void* _unk0x00[4];
};
struct Object_14113E060_4
{
    void* _unk0x00[2];
};
struct Object_14113E060_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14113E060_6
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_14113E060_7
{
    int n00;                            // 0x00
};

void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void sub_00000001410934B0(void*);   // 0x00000001410934B0
void* sub_00000001412401F0(void*, void*, void*);   // 0x00000001412401F0
void* sub_000000014128E320(void*, int);   // 0x000000014128E320
void sub_00000001412B2200(void*, void*);   // 0x00000001412B2200
bool sub_00000001412D3CD0(void*, void*);   // 0x00000001412D3CD0
void* sub_0000000141384500(void*);   // 0x0000000141384500
void* sub_0000000141384560(void*);   // 0x0000000141384560
void* sub_00000001413D7120(void*);   // 0x00000001413D7120
void* sub_00000001413E37B0(void*, void*);   // 0x00000001413E37B0
void* sub_00000001413E4010(void*);   // 0x00000001413E4010
void sub_00000001413E8240(void*, void*, void*);   // 0x00000001413E8240
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014113E060
unsigned char sub_000000014113E060(Object_14113E060* pArg1, Object_14113E060_2* pArg2)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    while (pArg2)
    {
        void* pLocal2 = &pArg1->n1758;
        Object_14113E060_1 tLocal3;
        sub_00000001413E8240(pLocal2, &tLocal3, &pArg2->nA8);
        void* pLocal4 = &tLocal3;
        void* pLocal5 = &pArg1->n1758;
        Object_14113E060_3 tLocal6;
        if (sub_00000001412D3CD0(pLocal4, sub_00000001413E37B0(pLocal5, &tLocal6)))
        {
            Object_14113E060_4 tLocal7;
            sub_00000001412B2200(&tLocal7, &((Object_14113E060_5*)sub_0000000141384560(pLocal4))->n08);
            void* pLocal8 = sub_00000001406806C0(sub_0000000141384500(&tLocal7));
            Object_14113E060_6* pLocal9 = (Object_14113E060_6*)sub_0000000140689B60(pLocal8);
            void* pLocal10 = sub_000000014068AEE0(pLocal8);
            for (; pLocal9 != pLocal10; pLocal9 = (Object_14113E060_6*)(&pLocal9->n04))
            {
                Object_14113E060_7* pLocal11 = (Object_14113E060_7*)pLocal9;
                void* pLocal12 = sub_000000014128E320(pLocal1, pLocal11->n00);
                if (pLocal12)
                {
                    unsigned char nLocal13 = 1;
                    sub_00000001410934B0(&tLocal7);
                    return (unsigned char)nLocal13;
                }
            }
            sub_00000001410934B0(&tLocal7);
        }
        else
        {
            if (sub_00000001412401F0(sub_00000001413D7120(&pArg1->n1840), sub_00000001413E4010(&pArg1->n1840), &pArg2->nA8) != sub_00000001413E4010(&pArg1->n1840))
            {
                return 1;
            }
            else
            {
                LogWrite("UnitTranslation", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0xCE2, "Trying to get status of an overlay instance that doesn't exist in the translation layer. Class: %d. Guid: %lu", pArg2->n04, pArg2->nA8);
            }
        }
        pArg2 = (Object_14113E060_2*)pArg2->pB0;
    }
    return 0;
}
