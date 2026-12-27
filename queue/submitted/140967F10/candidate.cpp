// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Element_14098BA20;
struct Object_140384160;
struct Object_14068AD60_1;
struct Object_140967F10_1;
struct Object_140967F10_2;
struct Object_140967F10_3;
struct Object_140967F10_4;
struct Object_140967F10_5;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[3];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x220];
    void* hItemIdx;                     // 0x220
    char _unk0x228[0x1378];
    unsigned char n15A0;                // 0x15A0
    char _unk0x15A1[0xB7];
    unsigned char n1658;                // 0x1658
};
struct Object_140967F10_1
{
    void* _unk0x00[3];
};
struct Object_140967F10_2
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_140967F10_3
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    unsigned short n2C;                 // 0x2C
};
struct Object_140967F10_4
{
    char _unk0x00[0xF8];
    int nF8;                            // 0xF8
};
struct Object_140967F10_5
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
};

struct Vector_14098BA20
{
    Element_14098BA20& operator[](unsigned long long);   // 0x000000014098BA20
    void* _unk0x00[1];
};
void* sub_0000000140689A70(void*);   // 0x0000000140689A70
void* sub_000000014068AD60(Object_14068AD60_1*);   // 0x000000014068AD60
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140947FB0(void*);   // 0x0000000140947FB0
void sub_000000014096E8C0(unsigned char, char*, int*, int, void*, int);   // 0x000000014096E8C0
void sub_000000014096EAA0(unsigned char, void*, void*, int);   // 0x000000014096EAA0
void* sub_000000014097A480(void*, unsigned char, void*, void*);   // 0x000000014097A480
void sub_000000014098B320(void*, void*);   // 0x000000014098B320
void* sub_000000014098BBE0(void*, void*);   // 0x000000014098BBE0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001409A1B10(void*);   // 0x00000001409A1B10
unsigned short sub_0000000140F449C0(Object_140384160);   // 0x0000000140F449C0
// iblis: differs an object is passed by value
int FOG_GetStringFromLinkIndex(void*, int, void*);   // 0x00000001419D8E10

// 0x0000000140967F10
void DATATBLS_LoadGemsTxt(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"name", 1, 31, 0, nullptr},
        {"letter", 1, 5, 32, nullptr},
        {"code", 11, 0, 40, &pLocal1->hItemIdx},
        {"transform", 4, 0, 47, nullptr},
        {"weaponmod1code", 28, 0, 48, (void*)sub_000000014096EAA0},
        {"weaponmod1param", 28, 0, 52, (void*)sub_000000014096E8C0},
        {"weaponmod1min", 2, 0, 56, nullptr},
        {"weaponmod1max", 2, 0, 60, nullptr},
        {"weaponmod2code", 28, 0, 64, (void*)sub_000000014096EAA0},
        {"weaponmod2param", 28, 0, 68, (void*)sub_000000014096E8C0},
        {"weaponmod2min", 2, 0, 72, nullptr},
        {"weaponmod2max", 2, 0, 76, nullptr},
        {"weaponmod3code", 28, 0, 80, (void*)sub_000000014096EAA0},
        {"weaponmod3param", 28, 0, 84, (void*)sub_000000014096E8C0},
        {"weaponmod3min", 2, 0, 88, nullptr},
        {"weaponmod3max", 2, 0, 92, nullptr},
        {"helmmod1code", 28, 0, 96, (void*)sub_000000014096EAA0},
        {"helmmod1param", 28, 0, 100, (void*)sub_000000014096E8C0},
        {"helmmod1min", 2, 0, 104, nullptr},
        {"helmmod1max", 2, 0, 108, nullptr},
        {"helmmod2code", 28, 0, 112, (void*)sub_000000014096EAA0},
        {"helmmod2param", 28, 0, 116, (void*)sub_000000014096E8C0},
        {"helmmod2min", 2, 0, 120, nullptr},
        {"helmmod2max", 2, 0, 124, nullptr},
        {"helmmod3code", 28, 0, 128, (void*)sub_000000014096EAA0},
        {"helmmod3param", 28, 0, 132, (void*)sub_000000014096E8C0},
        {"helmmod3min", 2, 0, 136, nullptr},
        {"helmmod3max", 2, 0, 140, nullptr},
        {"shieldmod1code", 28, 0, 144, (void*)sub_000000014096EAA0},
        {"shieldmod1param", 28, 0, 148, (void*)sub_000000014096E8C0},
        {"shieldmod1min", 2, 0, 152, nullptr},
        {"shieldmod1max", 2, 0, 156, nullptr},
        {"shieldmod2code", 28, 0, 160, (void*)sub_000000014096EAA0},
        {"shieldmod2param", 28, 0, 164, (void*)sub_000000014096E8C0},
        {"shieldmod2min", 2, 0, 168, nullptr},
        {"shieldmod2max", 2, 0, 172, nullptr},
        {"shieldmod3code", 28, 0, 176, (void*)sub_000000014096EAA0},
        {"shieldmod3param", 28, 0, 180, (void*)sub_000000014096E8C0},
        {"shieldmod3min", 2, 0, 184, nullptr},
        {"shieldmod3max", 2, 0, 188, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140967F10_1 tLocal2;
    sub_000000014098B320(&pLocal1->n1658, sub_000000014097A480(&tLocal2, nArg1, (void*)"gems", aLocal3));
    sub_0000000140947FB0(&tLocal2);
    void* pLocal4 = &pLocal1->n1658;
    Object_140967F10_2* pLocal5 = (Object_140967F10_2*)sub_0000000140689A70(pLocal4);
    void* pLocal6 = sub_000000014068AD60((Object_14068AD60_1*)pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_140967F10_2*)(&pLocal5->nC0))
    {
        Object_140967F10_3* pLocal7 = (Object_140967F10_3*)pLocal5;
        char aLocal8[8];
        FOG_GetStringFromLinkIndex(pLocal1->hItemIdx, pLocal7->n28, aLocal8);
        pLocal7->n2C = sub_0000000140F449C0(Object_140384160(aLocal8));
    }
    unsigned long long nLocal9 = 0;
    for (; (void*)nLocal9 < sub_00000001409A1B10(&pLocal1->n1658); ++nLocal9)
    {
        void* pLocal10 = &pLocal1->n15A0;
        ((Object_140967F10_4*)sub_000000014098BBE0(pLocal10, (void*)nLocal9))->nF8 = -1;
        void* pLocal11 = &pLocal1->n1658;
        if ((int)((Object_140967F10_5*)&((Vector_14098BA20*)pLocal11)->operator[](nLocal9))->n28 >= 0)
        {
            int nLocal12 = sub_0000000140382210((unsigned long long)((void*)nLocal9));
            void* pLocal13 = &pLocal1->n15A0;
            void* pLocal14 = &pLocal1->n1658;
            ((Object_140967F10_4*)sub_000000014098BBE0(pLocal13, (void*)(unsigned long long)((Object_140967F10_5*)&((Vector_14098BA20*)pLocal14)->operator[](nLocal9))->n28))->nF8 = nLocal12;
        }
    }
}
