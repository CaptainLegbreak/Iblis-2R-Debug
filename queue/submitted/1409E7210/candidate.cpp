// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <new>

struct D2DynamicPathStrc;
struct D2UnitStrc;
struct Object_1409F2400;
struct UNIT;
struct Object_1409E7210;
struct Object_1409E7210_1;
struct Object_1409E7210_2;
struct Object_1409E7210_3;
struct D2Coord { unsigned short wX; unsigned short wY; };
struct D2Vector { float x; float y; };
struct Object_140535610
{
    Object_140535610();   // 0x0000000140535610
    float x;
    float y;
};
struct PathPoints { char _bytes[0x138]; };
struct PathBlockC8 { char _bytes[0xC8]; };
struct PathBlock4 { unsigned short _values[2]; };
struct PathBlock8 { char _bytes[8]; };
struct PathBlock16 { unsigned short _values[0xB]; };
struct PathBlock18 { char _bytes[0x18]; };
struct PathBlock28 { char _bytes[0x28]; };
struct PathBlockE8 { char _bytes[0xE8]; };

extern const D2Vector g_0000000145CD1AC8;   // 0x0000000145CD1AC8
// iblis: differs the records it takes are written out in this unit

#pragma pack(push, 4)
struct Object_1409E7210
{
    PathBlockC8 t00 = {};               // 0x00
    PathPoints tC8 = {};                // 0xC8
    PathBlock4 t200 = {};               // 0x200
    PathBlock28 t204 = {};              // 0x204
    D2Vector t22C = g_0000000145CD1AC8;   // 0x22C
    float f234 = 0.0f;                  // 0x234
    Object_140535610 t238;              // 0x238
    D2Vector t240 = g_0000000145CD1AC8;   // 0x240
    D2Vector t248 = g_0000000145CD1AC8;   // 0x248
    unsigned short n250 = 0;            // 0x250
    float f254 = 1.0f;                  // 0x254
    float f258 = 1.0f;                  // 0x258
    float f25C = 0.0f;                  // 0x25C
    unsigned char n260 = 0;             // 0x260
    PathBlock16 t262 = {};              // 0x262
    void* p278 = nullptr;               // 0x278
    PathBlock18 t280 = {};              // 0x280
    float f298 = 1.0f;                  // 0x298
    float f29C = 1.0f;                  // 0x29C
    PathBlockE8 t2A0 = {};              // 0x2A0
    void* p388 = nullptr;               // 0x388
};
#pragma pack(pop)
struct Object_1409E7210_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1409E7210_1
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
    char _unk0x28[0x18];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0xC];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    char _unk0x68[0x38];
    int nA0;                            // 0xA0
    char _unk0xA4[0x14];
    int nB8;                            // 0xB8
    char _unk0xBC[0x1];
    unsigned char nBD;                  // 0xBD
    unsigned char nBE;                  // 0xBE
    unsigned char nBF;                  // 0xBF
    char _unk0xC0[0x140];
    int n200;                           // 0x200
    Object_1409E7210_2 a204[44];
    unsigned char n2B4;                 // 0x2B4
    char _unk0x2B5[0xD3];
    void* p388;                         // 0x388
};
// 0x00000001409F24A0 thunk ctor:PathCommand
struct PathCommand
{
    PathBlock4 tStart = {};             // 0x00
    PathBlock4 tTarget = {};            // 0x04
    int n08 = 0;                        // 0x08
    int n0C = 0;                        // 0x0C
    int n10 = 0;                        // 0x10
    int n14 = 0;                        // 0x14
    int n18 = 0;                        // 0x18
    int n1C = 0;                        // 0x1C
    int n20 = 100;                      // 0x20
    int n24 = 0;                        // 0x24
    int n28 = -1;                       // 0x28
};
#pragma pack(push, 2)
// 0x00000001409F2400 thunk ctor:PathState
struct PathState
{
    PathPoints tPoints;                 // 0x00
    int nCount = 0;                     // 0x138
    int nIndex = -1;                    // 0x13C
    PathBlock4 t140 = {};               // 0x140
    PathBlock4 t144 = {};               // 0x144
    unsigned char n148 = 0;             // 0x148
    PathBlock4 t14A = {};               // 0x14A
};
struct Object_1409E7210_3
{
    PathCommand aCommands[8] = {};      // 0x00
    int n160 = 0;                       // 0x160
    unsigned char n164 = 1;             // 0x164
    alignas(2) unsigned char n166 = 0;  // 0x166
    PathState t168 = {};                // 0x168
    PathState t2B6 = {};                // 0x2B6
    PathState a404[8] = {};             // 0x404
    int nE74 = 0;                       // 0xE74
    unsigned char nE78 = 0;             // 0xE78
    PathState tE7A = {};                // 0xE7A
    unsigned char nFC8 = 0;             // 0xFC8
    PathBlock4 tFCA = {};               // 0xFCA
    PathBlock4 tFCE = {};               // 0xFCE
    PathState tFD2 = {};                // 0xFD2
    PathBlock8 t1120 = {};              // 0x1120
    PathBlock8 t1128 = {};              // 0x1128
};
#pragma pack(pop)
struct PathBlockCC { unsigned short _values[0x66]; };
struct PathTrail
{
    unsigned short nCount = 0;          // 0x00
    PathBlockCC t02 = {};               // 0x02
};

extern char g_0000000149E91440[];   // 0x0000000149E91440
extern char g_0000000149E914E0[];   // 0x0000000149E914E0
void* operator new(unsigned long long, void*) noexcept;   // 0x0000000140335550
// iblis: differs the records it takes are written out in this unit
short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
void sub_00000001409D15D0(int*, int*);   // 0x00000001409D15D0
int sub_00000001409E9480(D2DynamicPathStrc*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
void PATH_AddCollisionFootprintForUnit(void*);   // 0x00000001409EA330
int sub_00000001409EA9B0(UNIT*, int);   // 0x00000001409EA9B0
int sub_00000001409EAE00();   // 0x00000001409EAE00
int sub_00000001409EEF60(UNIT*);   // 0x00000001409EEF60
void* sub_00000001409F2F30(void*);   // 0x00000001409F2F30
void* sub_00000001409F2F90(void*);   // 0x00000001409F2F90
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void UNITS_SetDynamicPath(D2UnitStrc*, D2DynamicPathStrc*);   // 0x00000001409F4280
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int sub_0000000140A81540(void*, void*);   // 0x0000000140A81540

// 0x00000001409E7210
void PATH_AllocDynamicPath(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5)
{
    Object_1409E7210_1* pLocal2 = (Object_1409E7210_1*)new (sub_00000001409F2F30(g_0000000149E91440)) Object_1409E7210{};
    UNITS_SetDynamicPath((D2UnitStrc*)pArg4, (D2DynamicPathStrc*)pLocal2);
    pLocal2->p40 = pArg4;
    pLocal2->n58 = GetCachedSizeX((UNIT*)pArg4);
    pLocal2->n5C = sub_00000001409EA9B0((UNIT*)pArg4, pLocal2->n58);
    pLocal2->n00 = (nArg2 << 16) + 0x8000;
    pLocal2->n04 = (nArg3 << 16) + 0x8000;
    pLocal2->nA0 = 0x800;
    pLocal2->p20 = pArg1;
    pLocal2->nBF = 0;
    pLocal2->n200 = 1;
    pLocal2->a204[0].n00 = *(unsigned short*)&nArg2;
    pLocal2->a204[0].n02 = *(unsigned short*)&nArg3;
    switch (UnitGetType((UNIT*)pArg4))
    {
    case 0:
    {
        pLocal2->n60 = 128;
        pLocal2->n64 = 0x1C09;
        sub_00000001409E9480((D2DynamicPathStrc*)pLocal2, sub_00000001409EAE00());
        pLocal2->nBD = 73;
        pLocal2->nBE = 70;
        if (nArg5)
        {
            pLocal2->p388 = new (sub_00000001409F2F90(g_0000000149E914E0)) Object_1409E7210_3{};
        }
        break;
    }
    case 1:
    {
        pLocal2->n60 = 256;
        sub_00000001409E9480((D2DynamicPathStrc*)pLocal2, 2);
        int nLocal4 = sub_00000001403A8EA0((UNIT*)pArg4);
        unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg4);
        switch ((int)sub_00000001403A8E10(nLocal5, nLocal4))
        {
        case 38:
            pLocal2->n64 = 0x804;
            break;
        default:
            pLocal2->n64 = sub_00000001409EEF60((UNIT*)pArg4);
        }
        pLocal2->nBD = 14;
        break;
    }
    case 3:
        pLocal2->n60 = 0;
        pLocal2->n64 = 0;
        sub_00000001409E9480((D2DynamicPathStrc*)pLocal2, 4);
    }
    if (pArg1)
    {
        PATH_AddCollisionFootprintForUnit(pArg4);
        sub_0000000140A81540(pArg4, pLocal2->p20);
    }
    int nLocal6 = pLocal2->n00 >> 11;
    int nLocal7 = pLocal2->n04 >> 11;
    sub_00000001409D15D0(&nLocal6, &nLocal7);
    pLocal2->n08 = nLocal6;
    pLocal2->n0C = nLocal7;
    *(PathTrail*)(&pLocal2->n2B4) = PathTrail{};
    pLocal2->nB8 = -1;
    if (nArg5)
    {
        pLocal2->n48 |= 16;
    }
}
