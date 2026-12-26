// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1413AE6E0;
struct UNIT;
struct Object_1413A2040;
struct Object_1413A2040_1;
struct Object_1413A2040_2;
struct Object_1413A2040_3;
struct Object_1413A2040_4;
struct Object_1413A2040_5;
struct Object_1413A2040_6;
struct Object_1413A2040_7;
struct Object_1413A2040_8;
struct Object_1413A2040_7;
struct Object_1413A2040_10;
struct Object_1413A2040_8;
struct Object_1413A2040_12;
struct Object_1413A2040_8;
struct Object_1413A2040
{
    int n00;                            // 0x00
};
struct Object_1413A2040_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1413A2040_2
{
    Object_1413A2040_3* p00;            // 0x00
};
struct Object_1413A2040_3
{
    char _unk0x00[0x1738];
    unsigned char n1738;                // 0x1738
};
struct Object_1413A2040_4
{
    long long _unk0x00[3];
};
struct Object_1413A2040_5
{
    int n00;                            // 0x00
    char _unk0x04[0xD0];
    unsigned short nD4;                 // 0xD4
    unsigned short nD6;                 // 0xD6
    unsigned char nD8;                  // 0xD8
};
struct Object_1413A2040_6
{
    long long _unk0x00[3];
};
struct Object_1413A2040_7
{
    long long _unk0x00[8];
};
struct Object_1413A2040_8
{
    int _unk0x00[3];
};
struct Object_1413A2040_10
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1413A2040_12
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

int sub_0000000140369570();   // 0x0000000140369570
bool sub_0000000140369580();   // 0x0000000140369580
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Object_1413A2040_7 sub_00000001408A75A0(void*, void*);   // 0x00000001408A75A0
// iblis: differs it hands back a struct
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* DEBUG_GetUnitFromTypeAndGUID(int, int);   // 0x0000000140BC4CB0
void sub_0000000141152EB0(Object_1413A2040_7, Object_1413A2040_8);   // 0x0000000141152EB0
// iblis: differs a struct is passed by value
void sub_0000000141153000(Object_1413A2040_7, Object_1413A2040_8);   // 0x0000000141153000
// iblis: differs a struct is passed by value
bool sub_00000001412D3150(void*, void*);   // 0x00000001412D3150
bool sub_00000001413AE6E0(Object_1413AE6E0*);   // 0x00000001413AE6E0
void* sub_00000001413E3AC0(void*, void*);   // 0x00000001413E3AC0
void* sub_00000001413E87C0(void*, void*, void*);   // 0x00000001413E87C0
Object_1413A2040_8 sub_0000000141420670(void*, void*, unsigned char);   // 0x0000000141420670
// iblis: differs it hands back a struct

struct Ck_tLocal3 { void* v[(sizeof(Object_1413A2040_4)+7)/8]; };

struct Ck_tLocal6 { void* v[(sizeof(Object_1413A2040_6)+7)/8]; };

// 0x00000001413A2040
void sub_00000001413A2040(Object_1413A2040_2* pArg1, int nArg2, void* pArg3, Object_1413A2040* pArg4, Object_1413A2040_1* pArg5)
{
    if (sub_00000001413AE6E0((Object_1413AE6E0*)pArg3))
    {
        return;
    }
    int nType = pArg4->n00;
    if (nType != 0 && nType != 1)
    {
        return;
    }
    {
    {
        Object_1413A2040_5* pLocal1 = (Object_1413A2040_5*)pArg5->p08;
        if (pLocal1)
        {
            void* pLocal2 = &pArg1->p00->n1738;
                Ck_tLocal3 tLocal3;
            sub_00000001413E87C0(pLocal2, (Object_1413A2040_4*)&tLocal3, &pLocal1->nD8);
            void* pLocal4 = (Object_1413A2040_4*)&tLocal3;
            void* pLocal5 = &pArg1->p00->n1738;
                Ck_tLocal6 tLocal6;
            if (sub_00000001412D3150(pLocal4, sub_00000001413E3AC0(pLocal5, (Object_1413A2040_6*)&tLocal6)))
            {
                return;
            }
            int nLocal7 = 0;
            int nLocal8 = 0;
            if (sub_0000000140369580() || sub_0000000140369570() == 7)
            {
                int nLocal9 = UnitGetIdEx((UNIT*)pArg5->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x26FB);
                int nLocal10 = pLocal1->n00;
                void* pLocal11 = DEBUG_GetUnitFromTypeAndGUID(nLocal10, nLocal9);
                if (pLocal11)
                {
                    nLocal7 = UnitGetGameX((UNIT*)pLocal11);
                    nLocal8 = UnitGetGameY((UNIT*)pLocal11);
                }
            }
            else
            {
                nLocal7 = pLocal1->nD4;
                nLocal8 = pLocal1->nD6;
            }
                double fLocal12;
            *(float*)((char*)&fLocal12 + 0) = (float)nLocal7;
            *(float*)((char*)&fLocal12 + 4) = (float)nLocal8;
            Object_1413A2040_7 tLocal13 = sub_00000001408A75A0((void*)&(const Object_1413A2040_8&)sub_0000000141420670(*(void**)&fLocal12, 0, 0), (void*)"");
            switch (nType)
            {
            case 0:
                    Object_1413A2040_10 tLocal15;
                tLocal15.f00 = 0.5f;
                tLocal15.f04 = 0.75f;
                tLocal15.f08 = 0.0f;
                sub_0000000141152EB0(tLocal13, *(Object_1413A2040_8*)(&tLocal15));
                return;
            case 1:
                    Object_1413A2040_12 tLocal17;
                tLocal17.f00 = 0.75f;
                tLocal17.f04 = 0.25f;
                tLocal17.f08 = 0.0f;
                sub_0000000141153000(tLocal13, *(Object_1413A2040_8*)(&tLocal17));
            }
        }
    }
    }
}
