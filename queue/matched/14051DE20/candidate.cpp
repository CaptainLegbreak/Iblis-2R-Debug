// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1405319C0;
struct Element_140531BC0;
struct Object_14051E180;
struct Object_14051F970;
struct Object_140533680;
struct Object_140533680_1;
struct Object_1405336B0;
struct Object_1405E5BD0_3;
struct Object_1405E5BD0_4;
struct Result_140366EE0;
struct UNIT;
struct Object_14051DE20;
struct Object_14051DE20_1;
struct Object_14051DE20_2;
struct Object_14051DE20_3;
struct Object_14051DE20_4;
struct Object_14051DE20_5;
struct Result_140366EE0
{
    ~Result_140366EE0();   // 0x0000000140366EE0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[184];
};
struct Object_14051DE20
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0xD97];
    unsigned char n26E8;                // 0x26E8
    char _unk0x26E9[0x374E7];
    unsigned char n39BD0;               // 0x39BD0
};
struct Object_14051DE20_1
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    int n24;                            // 0x24
    char _unk0x28[0x20];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_14051DE20_2
{
    int n00;                            // 0x00
};
struct Object_14051DE20_3
{
    void* p00;                          // 0x00
};
struct Object_14051DE20_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14051DE20_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

struct Array_1405319C0
{
    Element_1405319C0& operator[](unsigned long long);   // 0x00000001405319C0
    void* _unk0x00[1];
};
struct Class_1405336B0
{
    Result_140366EE0 sub_00000001405336B0();   // 0x00000001405336B0
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
struct Vector_140531BC0
{
    Element_140531BC0& operator[](unsigned long long);   // 0x0000000140531BC0
    void* _unk0x00[1];
};
bool sub_00000001403975D0(const Result_140366EE0&);   // 0x00000001403975D0
// iblis: differs an object made on the spot is handed on
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014051E180(Object_14051E180*, unsigned int);   // 0x000000014051E180
int sub_000000014051F970(Object_14051F970*, int);   // 0x000000014051F970
void sub_0000000140520120(void*, void*, void*, unsigned char);   // 0x0000000140520120
void* sub_0000000140533680(Object_140533680_1*, Object_140533680*);   // 0x0000000140533680
namespace TargetingController { 
void LookupSkillTarget(void*, void*, unsigned char, Object_1405E5BD0_3*, Object_1405E5BD0_4*);   // 0x00000001405E5BD0
}
bool sub_00000001405E8020(void*, int, float, float);   // 0x00000001405E8020
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
unsigned char sub_00000001416D3C10(unsigned char, unsigned char, unsigned char);   // 0x00000001416D3C10

// 0x000000014051DE20
void sub_000000014051DE20(Object_14051DE20* pArg1, unsigned int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n1950;
    Object_14051DE20_1* pLocal2 = (Object_14051DE20_1*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
    void* pLocal3 = pArg1;
    bool nLocal4 = sub_00000001403975D0(((Class_1405336B0*)pLocal3)->sub_00000001405336B0()) && pLocal2->n1C != -1 && pLocal2->n48;
    if (nLocal4)
    {
        void* pLocal5 = sub_000000014039CEC0(nArg2);
        if (pLocal5)
        {
            int nLocal6 = sub_000000014051F970((Object_14051F970*)pArg1, nArg2);
            if (!nLocal6)
            {
                return;
            }
            Object_14051DE20_5 tLocal16 = {};
            float fLocal7 = 0.0f;
            float fLocal8 = 0.0f;
            void* pLocal9 = pArg1;
            TargetingController::LookupSkillTarget(pLocal9, pLocal5, 0, (Object_1405E5BD0_3*)(&fLocal7), (Object_1405E5BD0_4*)(&fLocal8));
            void* pLocal10 = pArg1;
            unsigned char nLocal11 = (unsigned char)sub_00000001405E8020(pLocal10, nArg2, fLocal7, fLocal8);
            void* pLocal12 = &pArg1->n26E8;
            switch (((Object_14051DE20_2*)&((Vector_140531BC0*)pLocal12)->operator[]((long long)pLocal2->n24))->n00)
            {
            case 2:
            {
                if (!pLocal2->n4C)
                {
                    return;
                }
                void* pLocal13 = pArg1;
                    void* pLocal14;
                    Object_14051DE20_4 tLocal15;
                sub_0000000140520120(pArg1, ((Object_14051DE20_3*)sub_0000000140533680((Object_140533680_1*)pLocal13, (Object_140533680*)(&pLocal14)))->p00, &tLocal15, 1);
                tLocal16.n00 = tLocal15.n00 - 16;
                tLocal16.n08 = tLocal15.n00 + 16;
                tLocal16.n04 = tLocal15.n04 - 8;
                tLocal16.n0C = tLocal15.n04 + 8;
            }
            }
            if (nLocal11)
            {
                sub_0000000141002B60(tLocal16.n00, tLocal16.n04, tLocal16.n08, tLocal16.n0C, sub_00000001416D3C10(0, 255, 0), 1, 1);
            }
            else
            {
                sub_0000000141002B60(tLocal16.n00, tLocal16.n04, tLocal16.n08, tLocal16.n0C, sub_00000001416D3C10(255, 0, 0), 1, 1);
            }
        }
    }
    if (pArg1->n39BD0)
    {
        sub_000000014051E180((Object_14051E180*)pArg1, nArg2);
    }
}
