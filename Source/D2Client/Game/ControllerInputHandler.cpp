// Source/D2Client/Game/ControllerInputHandler.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 51 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "D2UI/UISystem.h"
#include "D2Client/GamePrivate.h"


struct Array_140518B70;
struct Element_140518B70;
struct Frame_140517F50_1;
struct Group_140517F50_6;
struct Object_14033A3B0;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140512AE0;
struct Object_140512AE0_1;
struct Object_140512AE0_2;
struct Object_140512AE0_3;
struct Object_140512AE0_4;
struct Object_140512AE0_5;
struct Object_140512AE0_6;
struct Object_140512D20;
struct Object_140512DA0;
struct Object_140512E70;
struct Object_140512E70_1;
struct Object_140512E70_2;
struct Object_140512E70_3;
struct Object_140512F00;
struct Object_140512F00_1;
struct Object_140512F00_2;
struct Object_140512F00_3;
struct Object_140513000;
struct Object_140513000_1;
struct Object_140513110;
struct Object_1405131B0;
struct Object_140513220;
struct Object_1405132D0;
struct Object_140513440;
struct Object_1405134A0;
struct Object_1405134A0_1;
struct Object_1405134A0_2;
struct Object_1405134A0_3;
struct Object_1405135B0;
struct Object_1405135B0_1;
struct Object_140513780;
struct Object_140513820;
struct Object_140513820_1;
struct Object_140513BF0;
struct Object_140513CE0;
struct Object_140513CE0_1;
struct Object_140513CE0_2;
struct Object_140513CE0_3;
struct Object_140513FF0;
struct Object_140514040;
struct Object_140514120;
struct Object_1405141F0;
struct Object_1405141F0_1;
struct Object_1405141F0_2;
struct Object_1405143B0;
struct Object_140515210;
struct Object_140515210_1;
struct Object_140515210_2;
struct Object_140515EA0;
struct Object_140515EA0_1;
struct Object_140515FA0;
struct Object_140515FA0_1;
struct Object_140515FA0_2;
struct Object_140516240;
struct Object_140516DB0;
struct Object_140516DB0_1;
struct Object_140516F40;
struct Object_140517260;
struct Object_140517A10;
struct Object_140517A60;
struct Object_140517D30;
struct Object_140517DA0;
struct Object_140517EA0;
struct Object_140517F50;
struct Object_140517F50_1;
struct Object_140517F50_2;
struct Object_140517F50_3;
struct Object_140517F50_4;
struct Object_140518450;
struct Object_1405184A0;
struct Object_140518580;
struct Object_1405188B0;
struct Object_140518960;
struct Object_1405198F0;
struct Object_14051B390;
struct Object_14051C1B0;
struct Object_14051F670;
struct Object_140736A30_2;
struct Object_14073D050;
struct Object_14073D370;
struct Object_14073D6A0;
struct sub_000000014033A950_Object_in14120;


struct Array_140518B70
{
    Element_140518B70& operator[](unsigned long long);   // 0x0000000140518B70
    void* _unk0x00[1];
};
struct Object_140517F50_4
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    char _unk0x20[0x8];
};
struct Object_140517F50_2
{
    char _unk0x00[0x10];
};
struct Group_140517F50_6
{
    void* pLocal6;
    void* pLocal9;
    void* pLocal12;
    void* pLocal15;
    void* pLocal18;
    void* pLocal21;
    void* pLocal24;
    void* pLocal27;
    void* pLocal30;
    void* pLocal33;
    void* pLocal36;
    void* pLocal39;
    void* pLocal42;
    void* pLocal45;
    void* pLocal48;
    void* pLocal51;
};
struct Frame_140517F50_1
{
    unsigned char nLocal3;
    unsigned char nLocal56;
    unsigned short nLocal55;
    int nLocal5;
    int nLocal4;
    int nLocal8;
    int nLocal7;
    int nLocal11;
    int nLocal10;
    int nLocal14;
    int nLocal13;
    int nLocal17;
    int nLocal16;
    int nLocal20;
    int nLocal19;
    int nLocal23;
    int nLocal22;
    int nLocal26;
    int nLocal25;
    int nLocal29;
    int nLocal28;
    int nLocal32;
    int nLocal31;
    int nLocal35;
    int nLocal34;
    int nLocal38;
    int nLocal37;
    int nLocal41;
    int nLocal40;
    int nLocal44;
    int nLocal43;
    int nLocal47;
    int nLocal46;
    int nLocal50;
    int nLocal49;
    void* pLocal2;
    void* pLocal1;
    Object_140517F50_4 tLocal54;
    Object_140517F50_2 tLocal52;
    Group_140517F50_6 tGroup6;
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140512AE0
{
    void* _unk0x00[2];
};
struct Object_140512AE0_1
{
    char _unk0x00[0x1C8];
};
struct Object_140512AE0_2
{
    char _unk0x00[0x38];
    Object_140512AE0_3* p38;            // 0x38
    char _unk0x40[0x30];
    Object_140512AE0_4* p70;            // 0x70
    char _unk0x78[0x28];
    Object_140512AE0_5* pA0;            // 0xA0
    char _unk0xA8[0x28];
    Object_140512AE0_6* pD0;            // 0xD0
    char _unk0xD8[0x28];
    unsigned char n100;                 // 0x100
};
struct Object_140512AE0_3
{
    void* p00;                          // 0x00
};
struct Object_140512AE0_4
{
    void* p00;                          // 0x00
};
struct Object_140512AE0_5
{
    void* p00;                          // 0x00
};
struct Object_140512AE0_6
{
    void* p00;                          // 0x00
};
struct Object_140512D20
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
    char _unk0x101[0xC7];
};
struct Object_140512DA0
{
    char _unk0x00[0x1C8];
};
struct Object_140512E70
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140512E70_1
{
    void* p00;                          // 0x00
};
struct Object_140512E70_2
{
    void* p00;                          // 0x00
};
struct Object_140512E70_3
{
    void* _unk0x00[1];
};
struct Object_140512F00
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_140512F00_1
{
    void* p00;                          // 0x00
};
struct Object_140512F00_2
{
    void* p00;                          // 0x00
};
struct Object_140512F00_3
{
    void* _unk0x00[1];
};
struct Object_140513000
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x47];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x2F];
    unsigned char nD0;                      // 0xD0
};
struct Object_140513000_1
{
    void* _unk0x00[2];
};
struct Object_140513110
{
    char _unk0x00[0xE40];
    int nE40;                               // 0xE40
};
struct Object_1405131B0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_140513220
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_1405132D0
{
    void* _unk0x00[3];
};
struct Object_140513440
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_1405134A0
{
    char _unk0x00[0xE50];
    unsigned char nE50;                     // 0xE50
};
struct Object_1405134A0_1
{
    void* _unk0x00[3];
};
struct Object_1405134A0_2
{
    void* _unk0x00[4];
};
struct Object_1405134A0_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1405135B0
{
    double f00;                         // 0x00
};
struct Object_1405135B0_1
{
    void* p00;                          // 0x00
};
struct Object_140513780
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};
struct Object_140513820
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x97];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x2F];
    unsigned char n100;                     // 0x100
};
struct Object_140513820_1
{
    void* _unk0x00[4];
};
struct Object_140513BF0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
};
struct Object_140513CE0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140513CE0_1
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
    long long n28;                          // 0x28
    float f30;                              // 0x30
    float f34;                              // 0x34
    char _unk0x38[0x38];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                     // 0x100
};
struct Object_140513CE0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140513CE0_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140513FF0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_140514040
{
    char _unk0x00[0x1C8];
};
struct Object_140514120
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1405141F0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405141F0_1
{
    Object_1405141F0_1() = default;
    Object_1405141F0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_1405141F0_2
{
    long long _unk0x00[36];
};
struct Object_1405143B0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x2F];
    unsigned char nD0;                      // 0xD0
};
struct Object_140515210
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    float f30;                              // 0x30
    float f34;                              // 0x34
};
struct Object_140515210_1
{
    void* p00;                              // 0x00
};
struct Object_140515210_2
{
    void* p00;                              // 0x00
};
struct Object_140515EA0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_140515EA0_1
{
    int n00;                            // 0x00
};
struct Object_140515FA0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140515FA0_1
{
    void* p00;                          // 0x00
};
struct Object_140515FA0_2
{
    void* _unk0x00[1];
};
struct Object_140516240
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140516DB0
{
    char _unk0x00[0x8];
};
struct Object_140516DB0_1
{
    void* _unk0x00[4];
};
struct Object_140516F40
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
};
struct Object_140517260
{
    unsigned char n00;                      // 0x00
};
struct Object_140517A10
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    int n30;                                // 0x30
};
struct Object_140517A60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    char _unk0x3E[0x2];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
};
struct Object_140517D30
{
    void* p00;                              // 0x00
    char _unk0x08[0x1B];
    unsigned char n23;                      // 0x23
    char _unk0x24[0x2C];
    unsigned char n50;                      // 0x50
};
struct Object_140517DA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    float f30;                              // 0x30
    float f34;                              // 0x34
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x2F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x2F];
    unsigned char n100;                     // 0x100
};
struct Object_140517EA0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x20];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    unsigned char n49;                      // 0x49
    unsigned char n4A;                      // 0x4A
};
struct Object_140517F50
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xE3F];
    int nE40;                           // 0xE40
    unsigned char nE44;                 // 0xE44
    char _unk0xE45[0x3];
    float fE48;                         // 0xE48
    char _unk0xE4C[0x4];
    unsigned char nE50;                 // 0xE50
};
struct Object_140517F50_1
{
    char _unk0x00[0x10];
};
struct Object_140517F50_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_140518450
{
    void* p00;                          // 0x00
};
struct Object_1405184A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x1A];
    unsigned char n22;                      // 0x22
    char _unk0x23[0x2D];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
};
struct Object_140518580
{
    unsigned char n00;                      // 0x00
};
struct Object_1405188B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x2F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x2F];
    unsigned char n100;                     // 0x100
};
struct Object_140518960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xE4F];
    unsigned char nE50;                     // 0xE50
};
struct sub_000000014033A950_Object_in14120
{
    void* _unk0x00[2];
};

extern char g_0000000145C212B0[];   // 0x0000000145C212B0
extern char g_0000000149D80A48[];   // 0x0000000149D80A48
extern char g_0000000149964D30[];   // 0x0000000149964D30
extern int g_0000000149964DDC;   // 0x0000000149964DDC
extern void* g_0000000145C20BD0;   // 0x0000000145C20BD0
extern unsigned char g_0000000149D81BC8;   // 0x0000000149D81BC8
extern char g_0000000145C21088[];   // 0x0000000145C21088
extern char g_0000000145C21098[];   // 0x0000000145C21098
extern char g_0000000145C21058[];   // 0x0000000145C21058
extern char g_0000000145C20FC8[];   // 0x0000000145C20FC8
extern char g_0000000145C20FF8[];   // 0x0000000145C20FF8
extern char g_0000000145C21028[];   // 0x0000000145C21028

namespace By_141F0
{
Object_1405141F0_1 sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0



// 0x0000000140512AE0
void ControllerInputHandler_Update(void* pArg1)
{
    Object_140512AE0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C212B0, 1);
    if (!sub_0000000140336790())
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, g_0000000149D80A48);
    void* pLocal3 = (void*)TIME_GetNanoseconds();
    void* pLocal4 = pArg1;
    Object_140512AE0_1* pLocal5 = (Object_140512AE0_1*)sub_000000014051AAF0(pLocal4);
    void* pLocal6 = sub_000000014051B390((Object_14051B390*)pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = pLocal5 + 1)
    {
        Object_140512AE0_2* pLocal7 = (Object_140512AE0_2*)pLocal5;
        void* pLocal8 = &pLocal7->p38;
        ((void (*)(void*, void*))pLocal7->p38->p00)(pLocal8, pLocal3);
        void* pLocal9 = &pLocal7->p70;
        ((void (*)(void*, void*))pLocal7->p70->p00)(pLocal9, pLocal3);
        void* pLocal10 = &pLocal7->pA0;
        ((void (*)(void*, void*))pLocal7->pA0->p00)(pLocal10, pLocal3);
        void* pLocal11 = &pLocal7->pD0;
        ((void (*)(void*, void*))pLocal7->pD0->p00)(pLocal11, pLocal3);
        void* pLocal12 = &pLocal7->n100;
        sub_0000000140736470(pLocal12, pLocal3);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140512CB0
void sub_0000000140512CB0(void* pArg1)
{
    sub_00000001403E7CD0(g_0000000149964D30, sub_0000000140516680(g_0000000149964D30), 1);
}

// 0x0000000140512CF0
void sub_0000000140512CF0(void* pArg1)
{
    sub_00000001403E7DB0(g_0000000149964D30, sub_0000000140516680(g_0000000149964D30));
}

// 0x0000000140512D20
void sub_0000000140512D20(Object_14051B390* pArg1)
{
    Object_14051B390* pLocal1 = pArg1;
    Object_140512D20* pLocal2 = (Object_140512D20*)sub_000000014051AAF0(pLocal1);
    for (Object_140512D20* pLocal3 = (Object_140512D20*)sub_000000014051B390(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140512D20* pLocal4 = pLocal2;
        sub_0000000140736B80(&pLocal4->n100);
    }
}

// 0x0000000140512DA0
void sub_0000000140512DA0(Object_14051B390* pArg1)
{
    Object_14051B390* pLocal1 = pArg1;
    Object_140512DA0* pLocal2 = (Object_140512DA0*)sub_000000014051AAF0(pLocal1);
    for (Object_140512DA0* pLocal3 = (Object_140512DA0*)sub_000000014051B390(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140512DA0* pLocal4 = pLocal2;
        sub_0000000140515210((Object_140515210*)pLocal4);
    }
}

// 0x0000000140512E10
bool sub_0000000140512E10(void* pArg1, int nArg2)
{
    void* pLocal1 = pArg1;
    return !sub_000000014051B350(sub_0000000140518BE0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2));
}

// 0x0000000140512E70
void* sub_0000000140512E70(void* pArg1, Object_140512E70_1* pArg2, unsigned int nArg3)
{
    void* pLocal2;
    if (!sub_0000000140404390() && !sub_0000000141979E60())
    {
        void* pLocal1 = pArg1;
        pLocal2 = &((Object_140512E70*)sub_0000000140518BE0(pLocal1, (void*)(unsigned long long)nArg3))->n20;
    }
    else
    {
        pLocal2 = (void*)"";
    }
    Object_140512E70_2* pLocal3 = (Object_140512E70_2*)pLocal2;
    *(Object_140512E70_3*)&pArg2->p00 = *(Object_140512E70_3*)&pLocal3->p00;
    return pArg2;
}

// 0x0000000140512F00
void* sub_0000000140512F00(void* pArg1, Object_140512F00_1* pArg2, unsigned int nArg3)
{
    void* pLocal2;
    if (!sub_0000000140404390() && !sub_0000000141979E60())
    {
        void* pLocal1 = pArg1;
        pLocal2 = &((Object_140512F00*)sub_0000000140518BE0(pLocal1, (void*)(unsigned long long)nArg3))->n28;
    }
    else
    {
        pLocal2 = (void*)"";
    }
    Object_140512F00_2* pLocal3 = (Object_140512F00_2*)pLocal2;
    *(Object_140512F00_3*)&pArg2->p00 = *(Object_140512F00_3*)&pLocal3->p00;
    return pArg2;
}

// 0x0000000140512F90
bool sub_0000000140512F90(void* pArg1, int nArg2)
{
    return sub_0000000140512E10(pArg1, nArg2) || sub_0000000140519870(pArg1, nArg2) || sub_00000001405198B0(pArg1, nArg2);
}

// 0x0000000140513000
void sub_0000000140513000(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000140512880();
    void* pLocal2 = pLocal1;
    Object_140513000* pLocal3 = (Object_140513000*)sub_0000000140518B70(pLocal2, (void*)(unsigned long long)(unsigned int)nArg2);
    Object_14073D6A0* pLocal4 = (Object_14073D6A0*)(&pLocal3->n70);
    sub_000000014073D6A0(pLocal4, &pLocal3->n20);
    Object_14073D6A0* pLocal5 = (Object_14073D6A0*)(&pLocal3->nA0);
    sub_000000014073D6A0(pLocal5, &pLocal3->n28);
    Object_14073D6A0* pLocal6 = (Object_14073D6A0*)(&pLocal3->nD0);
    Object_140513000_1 tLocal7;
    sub_000000014073D6A0(pLocal6, sub_00000001405135B0(pArg1, (Object_1405135B0_1*)(&tLocal7), nArg2));
}

// 0x00000001405130C0
bool sub_00000001405130C0(char* pThis)
{
    return *(int*)(pThis + 0xE40) == 0 && sub_000000014158FA10();
}

// 0x0000000140513110
void sub_0000000140513110(Object_140513110* pArg1)
{
    ++pArg1->nE40;
}

// 0x00000001405131B0
int sub_00000001405131B0(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = pArg1;
    Object_1405131B0* pLocal2 = (Object_1405131B0*)sub_0000000140518BE0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    void* pLocal3 = &pLocal2->n38;
    return sub_00000001405134A0((Object_1405134A0*)pArg1, sub_000000014073D1C0(pLocal3, nArg3));
}

// 0x0000000140513220
int sub_0000000140513220(void* pArg1, int nArg2)
{
    void* pLocal1 = pArg1;
    Object_140513220* pLocal2 = (Object_140513220*)sub_0000000140518BE0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    return sub_00000001405134A0((Object_1405134A0*)pArg1, sub_0000000140519780(&pLocal2->n38));
}

// 0x0000000140513280
int sub_0000000140513280()
{
    if (g_0000000149964DDC != 9)
        return g_0000000149964DDC;
    else
    {
        bool bLocal1 = sub_00000001405132D0(UnitGetControlIndex());
        void* pLocal2 = sub_00000001437095E0();
        return sub_00000001437090E0(pLocal2, bLocal1);
    }
}

// 0x00000001405132D0
bool sub_00000001405132D0(int nArg1)
{
    unsigned char nLocal1 = 255;
    void* pLocal2 = sub_00000001437095E0();
    Object_1405132D0 tLocal3;
    sub_00000001405179E0(&tLocal3);
    sub_0000000143709420(pLocal2, &tLocal3);
    Object_1405132D0* pLocal4 = &tLocal3;
    unsigned char* pLocal5 = (unsigned char*)sub_000000014051AD20(pLocal4);
    for (unsigned char* pLocal6 = (unsigned char*)sub_000000014051B590(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        unsigned char* pLocal7 = pLocal5;
        void* pLocal8 = sub_0000000143709340(pLocal2, *pLocal7);
        if (sub_000000014197A8C0(pLocal8) == nArg1)
        {
            nLocal1 = *pLocal7;
            break;
        }
    }
    unsigned char nLocal9 = nLocal1;
    sub_0000000140518800(&tLocal3);
    return *(bool*)&nLocal9;
}

// 0x00000001405133B0
int sub_00000001405133B0(int nArg1)
{
    bool bLocal1 = sub_00000001405132D0(nArg1);
    void* pLocal2 = sub_00000001437095E0();
    if (!((unsigned char(*)(void*, char))sub_0000000143709140)(pLocal2, bLocal1))
    {
        sub_0000000143709250(pLocal2, ((bool(*)(void*, void*))sub_00000001437092B0)(pLocal2, nullptr));
        sub_00000001437091B0(pLocal2, bLocal1, nullptr);
        nArg1 = sub_000000014197A8C0(nullptr);
    }
    if (UnitGetControlIndex() != nArg1)
        sub_0000000140367E40(nArg1);
    return nArg1;
}

// 0x0000000140513440
void sub_0000000140513440(void* pArg1, int nArg2)
{
    void* pLocal1 = pArg1;
    Object_140513440* pLocal2 = (Object_140513440*)&((Array_140518B70*)pLocal1)->operator[]((unsigned long long)(unsigned int)UnitGetControlIndex());
    void* pLocal3 = &pLocal2->n38;
    sub_000000014073D370((Object_14073D370*)pLocal3, nArg2);
}

// 0x00000001405134A0
int sub_00000001405134A0(Object_1405134A0* pArg1, int nArg2)
{
    int nLocal1 = 0;
    if (nArg2 != 0)
    {
        nArg2 = sub_0000000140513560(pArg1, nArg2);
        void* pLocal2 = &pArg1->nE50;
        Object_1405134A0_1 tLocal3;
        sub_000000014051BD80(pLocal2, &tLocal3, &nArg2);
        void* pLocal4 = &pArg1->nE50;
        Object_1405134A0_2 tLocal5;
        if (sub_0000000140518A80(&tLocal3, sub_000000014051B420(pLocal4, &tLocal5)))
            nLocal1 = ((Object_1405134A0_3*)sub_0000000140518C50(&tLocal3))->n04;
    }
    return nLocal1;
}

// 0x0000000140513560
int sub_0000000140513560(void* pArg1, int nArg2)
{
    if (sub_0000000142A47E70(sub_00000001404521E0()))
    {
        if (nArg2 == 64)
            nArg2 = 128;
        else if (nArg2 == 128)
            nArg2 = 64;
    }
    return nArg2;
}

// 0x00000001405135B0
void* sub_00000001405135B0(void* pArg1, Object_1405135B0_1* pArg2, int nArg3)
{
    Object_1405135B0 tLocal1;
    *(void**)&tLocal1.f00 = g_0000000145C20BD0;
    void* pLocal2 = sub_0000000140512880();
    if (sub_00000001405197A0(pLocal2, nArg3, 4))
    {
        *(float*)&*(int*)((char*)&tLocal1 + 0) = -1.0f;
    }
    else
    {
        if (sub_00000001405197A0(pLocal2, nArg3, 8))
        {
            *(float*)&*(int*)((char*)&tLocal1 + 0) = 1.0f;
        }
    }
    if (sub_00000001405197A0(pLocal2, nArg3, 1))
    {
        *(float*)&*(int*)((char*)&tLocal1 + 4) = 1.0f;
    }
    else
    {
        if (sub_00000001405197A0(pLocal2, nArg3, 2))
        {
            *(float*)&*(int*)((char*)&tLocal1 + 4) = -1.0f;
        }
    }
    pArg2->p00 = *(void**)&tLocal1.f00;
    return pArg2;
}

// 0x00000001405136A0
bool sub_00000001405136A0()
{
    unsigned char nLocal1 = 0;
    nLocal1 = 1;
    return sub_00000001403E86D0() || nLocal1;
}

// 0x00000001405136F0
int sub_00000001405136F0(int nArg1)
{
    unsigned char nLocal1 = 1;
    if (g_0000000149D81BC8)
    {
        nLocal1 = 0;
    }
    else
    {
        g_0000000149D81BC8 = 1;
    }
    if (nLocal1)
    {
        nArg1 = sub_00000001405133B0(nArg1);
    }
    return nArg1;
}

// 0x0000000140513740
bool sub_0000000140513740(void* pArg1)
{
    if (!sub_0000000140336790() && sub_0000000141590B20())
        return false;
    return false;
}

// 0x0000000140513780
unsigned char sub_0000000140513780(Object_140513780* pArg1)
{
    if (!sub_0000000140336790() && sub_0000000141590B20() || !sub_00000001405136A0())
        return 1;
    int nLocal1 = sub_00000001405136F0(pArg1->n0C);
    if (UnitGetControlIndex() != nLocal1 || nLocal1 == -1)
        return 1;
    void* pLocal2 = sub_0000000140512880();
    int nLocal3 = sub_0000000140513560(pLocal2, pArg1->n10);
    sub_0000000140513820(nLocal3, pArg1->n14);
    return 1;
}

// 0x0000000140513820
void sub_0000000140513820(int nArg1, unsigned char nArg2)
{
    unsigned int nLocal1 = UnitGetControlIndex();
    bool bLocal2 = !sub_0000000140404390() && sub_0000000141590A90(1);
    if (!bLocal2)
    {
        void* pLocal3 = sub_0000000140512880();
        void* pLocal4 = pLocal3;
        Object_140513820* pLocal5 = (Object_140513820*)sub_0000000140518B70(pLocal4, (void*)(unsigned long long)nLocal1);
        if (nArg2)
        {
            Object_140513820* pLocal6 = pLocal5;
            Object_140513820_1 tLocal7;
            sub_0000000140516AE0(pLocal6, &tLocal7, &nArg1);
        }
        else
        {
            Object_140513820* pLocal8 = pLocal5;
            sub_000000014051B9C0(pLocal8, &nArg1);
        }
        void* pLocal9 = sub_000000014051D4C0();
        unsigned char nLocal10;
        if (sub_0000000140404390())
            nLocal10 = 0;
        else
            nLocal10 = nArg2;
        int nLocal11 = nArg1;
        if (((bool(*)(void*, int, int, unsigned char))sub_000000014051EE10)(pLocal9, nLocal1, nLocal11, nLocal10))
        {
        }
        else
        {
            Object_14073D050* pLocal12 = (Object_14073D050*)(&pLocal5->n38);
            sub_000000014073D050(pLocal12, nArg1, nArg2);
            bool bLocal13 = sub_000000014158EA50();
            if (nArg1 == 4 || nArg1 == 8 || nArg1 == 1 || nArg1 == 2)
            {
                void* pLocal14 = &pLocal5->nD0;
                void* pLocal15;
                void* pLocal17 = (*(void**)sub_00000001405135B0(pLocal3, (Object_1405135B0_1*)(&pLocal15), nLocal1));
                sub_000000014073D450(pLocal14, !sub_00000001405130C0((char*)pLocal3) && !bLocal13 ? false : true, pLocal17);
                bLocal13 = sub_000000014158EA50();
                void* pLocal18 = &pLocal5->n100;
                void* pLocal19;
                if (!sub_00000001405130C0((char*)pLocal3) && !bLocal13)
                {
                    void* pLocal20;
                    pLocal19 = *(void**)sub_00000001405135B0(pLocal3, (Object_1405135B0_1*)(&pLocal20), nLocal1);
                }
                else
                {
                    void* pLocal21 = g_0000000145C20BD0;
                    pLocal19 = pLocal21;
                }
                sub_0000000140736B30(pLocal18, pLocal19);
            }
        }
    }
    else if (sub_0000000140481490())
    {
        Object_140356B90 tLocal22;
        void* pLocal23 = sub_0000000140355A80(&tLocal22, D2UINameStrc("InputMessage", 12), D2UINameStrc("ControllerInput", 15));
        UISystem::Broadcast(sub_0000000140390D80(pLocal23, (void*)"Unhandled"));
        sub_0000000140356B90(&tLocal22);
    }
    sub_0000000140535F70(0);
}

// 0x0000000140513BF0
bool sub_0000000140513BF0(Object_140513BF0* pArg1)
{
    if ((!sub_0000000140336790() && sub_0000000141590B20()) || !sub_00000001405136A0())
    {
        return true;
    }
    void* pLocal1 = sub_0000000140512880();
    float fLocal2 = pArg1->f14;
    float fLocal3 = pArg1->f18;
    unsigned char nLocal4 = (unsigned char)sub_00000001405198F0((Object_1405198F0*)pLocal1, &fLocal2);
    int nLocal5 = nLocal4 ? sub_00000001405136F0(pArg1->n0C) : pArg1->n0C;
    if (UnitGetControlIndex() != nLocal5 || nLocal5 == -1)
    {
        return true;
    }
    sub_0000000140513CE0(pArg1->n10, pArg1->f14, pArg1->f18);
    return true;
}

// 0x0000000140513CE0
void sub_0000000140513CE0(int nArg1, float fArg2, float fArg3)
{
    unsigned int nLocal1 = UnitGetControlIndex();
    void* pLocal2 = sub_0000000140512880();
    Object_140513CE0 tLocal3;
    tLocal3.f00 = fArg2;
    tLocal3.f04 = fArg3;
    bool bLocal4 = sub_00000001405198F0(pLocal2, &tLocal3);
    bool bLocal5 = false;
    if (bLocal4)
        bLocal5 = !sub_0000000140404390() && sub_0000000141590A90(1);
    if (sub_0000000140336790() || bLocal5)
    {
        void* pLocal6 = sub_0000000140512880();
        void* pLocal7 = pLocal6;
        Object_140513CE0_1* pLocal8 = (Object_140513CE0_1*)sub_0000000140518B70(pLocal7, (void*)(unsigned long long)nLocal1);
        sub_0000000140535F70(0);
        switch (nArg1)
        {
        case 0:
        case 1:
            if ((nArg1 == sub_0000000142A47E70(sub_00000001404521E0()) ? 1 : 0) != 0)
            {
                Object_140513CE0_2 tLocal9;
                tLocal9.f00 = fArg2;
                tLocal9.f04 = fArg3;
                pLocal8->n20 = *(long long*)&tLocal9;
                void* pLocal10 = &pLocal8->n70;
                void* pLocal11;
                void* pLocal12 = *(void**)sub_0000000140512E70(pLocal6, (Object_140512E70_1*)(&pLocal11), (unsigned int)nLocal1);
                bool bLocal13 = sub_00000001405130C0((char*)pLocal6);
                sub_000000014073D450(pLocal10, bLocal13, pLocal12);
                Object_140736A30_2* pLocal14 = (Object_140736A30_2*)(&pLocal8->n100);
                void* pLocal15;
                if (sub_000000014158EA50())
                {
                    void* pLocal16 = g_0000000145C20BD0;
                    pLocal15 = pLocal16;
                }
                else
                {
                    void* pLocal17;
                    pLocal15 = *(void**)sub_0000000140512E70(pLocal6, (Object_140512E70_1*)(&pLocal17), (unsigned int)nLocal1);
                }
                sub_0000000140736A30(pLocal14, pLocal15);
            }
            else
            {
                Object_140513CE0_3 tLocal18;
                tLocal18.f00 = fArg2;
                tLocal18.f04 = fArg3;
                pLocal8->n28 = *(long long*)&tLocal18;
                void* pLocal19 = &pLocal8->nA0;
                void* pLocal20;
                void* pLocal21 = *(void**)sub_0000000140512F00(pLocal6, (Object_140512F00_1*)(&pLocal20), (unsigned int)nLocal1);
                bool bLocal22 = sub_00000001405130C0((char*)pLocal6);
                sub_000000014073D450(pLocal19, bLocal22, pLocal21);
            }
            break;
        case 2:
            pLocal8->f30 = fArg2;
            break;
        case 3:
            pLocal8->f34 = fArg2;
        }
    }
}

// 0x0000000140513FF0
bool sub_0000000140513FF0(Object_140513FF0* pArg1)
{
    if (!pArg1->n10)
    {
        void* pLocal1 = sub_000000014051D4C0();
        int nLocal2 = pArg1->n0C;
        sub_000000014051F670((Object_14051F670*)pLocal1, nLocal2);
    }
    return true;
}

// 0x0000000140514040
bool sub_0000000140514040(void* pArg1)
{
    bool bLocal1 = false;
    if (!sub_0000000140336690() && sub_0000000140336790() && !sub_0000000141590B20())
    {
        Object_14051B390* pLocal2 = (Object_14051B390*)sub_0000000140512880();
        if (!sub_0000000140512F90(pLocal2, UnitGetControlIndex()))
        {
            bLocal1 = sub_0000000141590A90(0);
            Object_14051B390* pLocal3 = pLocal2;
            Object_140514040* pLocal4 = (Object_140514040*)sub_000000014051AAF0(pLocal3);
            for (Object_140514040* pLocal5 = (Object_140514040*)sub_000000014051B390(pLocal3); pLocal4 != pLocal5; ++pLocal4)
            {
                Object_140514040* pLocal6 = pLocal4;
                sub_0000000140515210((Object_140515210*)pLocal6);
            }
        }
    }
    return bLocal1;
}

// 0x0000000140514120
bool sub_0000000140514120(Object_140514120* pArg1)
{
    void* pLocal1 = sub_0000000140512880();
    void* pLocal2 = sub_00000001437095E0();
    unsigned char nLocal3 = pArg1->n10;
    void* pLocal4 = sub_0000000143709340(pLocal2, nLocal3);
    int nLocal5 = sub_000000014197A8C0(pLocal4);
    sub_000000014033A950_Object_in14120 tLocal6;
    sub_0000000140339D20(&tLocal6, g_0000000149D80A48);
    void* pLocal7 = pLocal1;
    sub_0000000140515210((Object_140515210*)(sub_0000000140518B70(pLocal7, (void*)(long long)nLocal5)));
    void* pLocal8 = pLocal1;
    sub_00000001405143B0((Object_1405143B0*)(sub_0000000140518B70(pLocal8, (void*)(long long)nLocal5)));
    bool bLocal9 = false;
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal6));
    return bLocal9;
}

// 0x00000001405141F0
bool sub_00000001405141F0(Object_1405141F0* pArg1)
{
    void* pLocal1 = sub_0000000140512880();
    void* pLocal2 = sub_00000001437095E0();
    unsigned char nLocal3 = pArg1->n10;
    void* pLocal4 = sub_0000000143709340(pLocal2, (char)nLocal3);
    int nLocal5 = sub_000000014197A8C0(pLocal4);
    void* pLocal6 = pLocal1;
    sub_0000000140515210((Object_140515210*)&((Array_140518B70*)pLocal6)->operator[]((long long)nLocal5));
    if (UnitGetControlIndex() == nLocal5)
    {
        void* pLocal7 = sub_00000001437095E0();
        if (sub_00000001437093A0(pLocal7, pLocal4) == 1)
        {
            Object_1405141F0_2 tLocal9;
            void* pLocal8 = ((void*(*)(Object_140355A80*, Object_1405141F0_1, Object_1405141F0_1))sub_0000000140355A80)((Object_140355A80*)(&tLocal9), By_141F0::sub_000000014035B680((void*)"PanelManager", (void*)12), By_141F0::sub_000000014035B680((void*)"OpenPanel", (void*)9));
            UISystem::Broadcast(sub_0000000140390D80(pLocal8, (void*)"ControllerReconnectPanel"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal9));
            sub_000000014197A780(nLocal5);
        }
    }
    return false;
}

// 0x00000001405143B0
void sub_00000001405143B0(Object_1405143B0* pArg1)
{
    sub_0000000140519720(&pArg1->n38);
    sub_0000000140519750(&pArg1->n70);
    sub_0000000140519750(&pArg1->nA0);
    sub_0000000140519750(&pArg1->nD0);
    void* pLocal1 = &pArg1->n38;
    sub_0000000140519960(pLocal1, 0x400);
    if (sub_000000014370A5D0() == 0x1000)
    {
        void* pLocal2 = &pArg1->n38;
        void* pLocal3 = sub_00000001437D54F0(88);
        sub_00000001405195E0(pLocal2, pLocal3 ? sub_0000000140517D30((Object_140517D30*)pLocal3, 0, 0) : nullptr, 0x1000);
        void* pLocal4 = &pArg1->n38;
        void* pLocal5 = sub_00000001437D54F0(80);
        sub_00000001405195E0(pLocal4, pLocal5 ? sub_0000000140518450((Object_140518450*)pLocal5, 23, 0) : nullptr, 0x2000);
    }
    else
    {
        void* pLocal6 = &pArg1->n38;
        void* pLocal7 = sub_00000001437D54F0(88);
        sub_00000001405195E0(pLocal6, pLocal7 ? sub_0000000140517D30((Object_140517D30*)pLocal7, 0, 0) : nullptr, 0x2000);
        void* pLocal8 = &pArg1->n38;
        void* pLocal9 = sub_00000001437D54F0(80);
        sub_00000001405195E0(pLocal8, pLocal9 ? sub_0000000140518450((Object_140518450*)pLocal9, 23, 0) : nullptr, 0x1000);
    }
    void* pLocal10 = &pArg1->n38;
    void* pLocal11 = sub_00000001437D54F0(88);
    sub_00000001405195E0(pLocal10, pLocal11 ? sub_0000000140517D30((Object_140517D30*)pLocal11, 1, 0) : nullptr, 0x4000);
    void* pLocal12 = &pArg1->n38;
    void* pLocal13 = sub_00000001437D54F0(88);
    sub_00000001405195E0(pLocal12, pLocal13 ? sub_0000000140517D30((Object_140517D30*)pLocal13, 2, 0) : nullptr, 0x8000);
    void* pLocal14 = &pArg1->n38;
    void* pLocal15 = sub_00000001437D54F0(88);
    sub_00000001405195E0(pLocal14, pLocal15 ? sub_0000000140517D30((Object_140517D30*)pLocal15, 3, 0) : nullptr, 64);
    void* pLocal16 = &pArg1->n38;
    void* pLocal17 = sub_00000001437D54F0(88);
    sub_00000001405195E0(pLocal16, pLocal17 ? sub_0000000140517D30((Object_140517D30*)pLocal17, 4, 0) : nullptr, 128);
    void* pLocal18 = &pArg1->n38;
    void* pLocal19 = sub_00000001437D54F0(80);
    sub_00000001405195E0(pLocal18, pLocal19 ? sub_0000000140518450((Object_140518450*)pLocal19, 19, 0) : nullptr, 256);
    void* pLocal20 = &pArg1->n38;
    void* pLocal21 = sub_00000001437D54F0(80);
    sub_00000001405195E0(pLocal20, pLocal21 ? sub_0000000140518450((Object_140518450*)pLocal21, 20, 0) : nullptr, 512);
    void* pLocal22 = &pArg1->n38;
    void* pLocal23 = sub_00000001437D54F0(80);
    sub_00000001405195E0(pLocal22, pLocal23 ? sub_0000000140518450((Object_140518450*)pLocal23, 7, 0) : nullptr, 0x400);
    void* pLocal24 = &pArg1->n38;
    void* pLocal25 = sub_00000001437D54F0(80);
    sub_00000001405195E0(pLocal24, pLocal25 ? sub_0000000140518450((Object_140518450*)pLocal25, 8, 0) : nullptr, 0x800);
    void* pLocal26 = &pArg1->n38;
    void* pLocal27 = sub_00000001437D54F0(88);
    sub_00000001405195E0(pLocal26, pLocal27 ? sub_0000000140517D30((Object_140517D30*)pLocal27, 10, 0) : nullptr, 32);
    void* pLocal28 = &pArg1->n38;
    void* pLocal29 = sub_00000001437D54F0(80);
    sub_00000001405195E0(pLocal28, pLocal29 ? sub_0000000140518450((Object_140518450*)pLocal29, 9, 0) : nullptr, 16);
    void* pLocal30 = &pArg1->n38;
    void* pLocal31 = sub_00000001437D54F0(80);
    sub_00000001405195E0(pLocal30, pLocal31 ? sub_0000000140518450((Object_140518450*)pLocal31, 11, 0) : nullptr, 4);
    void* pLocal32 = &pArg1->n38;
    void* pLocal33 = sub_00000001437D54F0(80);
    sub_00000001405195E0(pLocal32, pLocal33 ? sub_0000000140518450((Object_140518450*)pLocal33, 12, 0) : nullptr, 1);
    void* pLocal34 = &pArg1->n38;
    void* pLocal35 = sub_00000001437D54F0(80);
    sub_00000001405195E0(pLocal34, pLocal35 ? sub_0000000140518450((Object_140518450*)pLocal35, 13, 0) : nullptr, 2);
    void* pLocal36 = &pArg1->n38;
    void* pLocal37 = sub_00000001437D54F0(80);
    sub_00000001405195E0(pLocal36, pLocal37 ? sub_0000000140518450((Object_140518450*)pLocal37, 14, 0) : nullptr, 8);
    void* pLocal38 = &pArg1->n70;
    void* pLocal39 = sub_00000001437D54F0(96);
    sub_000000014073D6E0(pLocal38, pLocal39 ? sub_00000001405184A0((Object_1405184A0*)pLocal39, 15, 2) : nullptr, 0);
    void* pLocal40 = &pArg1->n70;
    void* pLocal41 = sub_00000001437D54F0(96);
    sub_000000014073D6E0(pLocal40, pLocal41 ? sub_00000001405184A0((Object_1405184A0*)pLocal41, 16, 2) : nullptr, 1);
    void* pLocal42 = &pArg1->n70;
    void* pLocal43 = sub_00000001437D54F0(96);
    sub_000000014073D6E0(pLocal42, pLocal43 ? sub_00000001405184A0((Object_1405184A0*)pLocal43, 17, 2) : nullptr, 2);
    void* pLocal44 = &pArg1->n70;
    void* pLocal45 = sub_00000001437D54F0(96);
    sub_000000014073D6E0(pLocal44, pLocal45 ? sub_00000001405184A0((Object_1405184A0*)pLocal45, 18, 2) : nullptr, 3);
    void* pLocal46 = &pArg1->nA0;
    void* pLocal47 = sub_00000001437D54F0(96);
    sub_000000014073D6E0(pLocal46, pLocal47 ? sub_00000001405184A0((Object_1405184A0*)pLocal47, 15, 3) : nullptr, 0);
    void* pLocal48 = &pArg1->nA0;
    void* pLocal49 = sub_00000001437D54F0(96);
    sub_000000014073D6E0(pLocal48, pLocal49 ? sub_00000001405184A0((Object_1405184A0*)pLocal49, 16, 3) : nullptr, 1);
    void* pLocal50 = &pArg1->nA0;
    void* pLocal51 = sub_00000001437D54F0(96);
    sub_000000014073D6E0(pLocal50, pLocal51 ? sub_00000001405184A0((Object_1405184A0*)pLocal51, 17, 3) : nullptr, 2);
    void* pLocal52 = &pArg1->nA0;
    void* pLocal53 = sub_00000001437D54F0(96);
    sub_000000014073D6E0(pLocal52, pLocal53 ? sub_00000001405184A0((Object_1405184A0*)pLocal53, 18, 3) : nullptr, 3);
    void* pLocal54 = &pArg1->nD0;
    void* pLocal55 = sub_00000001437D54F0(96);
    sub_000000014073D6E0(pLocal54, pLocal55 ? sub_00000001405184A0((Object_1405184A0*)pLocal55, 15, 4) : nullptr, 0);
    void* pLocal56 = &pArg1->nD0;
    void* pLocal57 = sub_00000001437D54F0(96);
    sub_000000014073D6E0(pLocal56, pLocal57 ? sub_00000001405184A0((Object_1405184A0*)pLocal57, 16, 4) : nullptr, 1);
    void* pLocal58 = &pArg1->nD0;
    void* pLocal59 = sub_00000001437D54F0(96);
    sub_000000014073D6E0(pLocal58, pLocal59 ? sub_00000001405184A0((Object_1405184A0*)pLocal59, 17, 4) : nullptr, 2);
    void* pLocal60 = &pArg1->nD0;
    void* pLocal61 = sub_00000001437D54F0(96);
    sub_000000014073D6E0(pLocal60, pLocal61 ? sub_00000001405184A0((Object_1405184A0*)pLocal61, 18, 4) : nullptr, 3);
}

// 0x0000000140515210
void sub_0000000140515210(Object_140515210* pArg1)
{
    sub_000000014051AF80(&pArg1->n00);
    Object_140515210_1 tLocal1 = {};
    pArg1->p20 = tLocal1.p00;
    Object_140515210_2 tLocal2 = {};
    pArg1->p28 = tLocal2.p00;
    pArg1->f30 = 0.0f;
    pArg1->f34 = 0.0f;
}

// 0x0000000140515EA0
void* sub_0000000140515EA0(Object_140515EA0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_140515EA0_1*)sub_0000000140516A40(pArg2))->n00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140517800(pLocal1, sub_0000000140516A90(pArg3));
    return pArg1;
}

// 0x0000000140515FA0
void* sub_0000000140515FA0(Object_140515FA0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    *(Object_140515FA0_2*)&pArg1->p08 = *(Object_140515FA0_2*)&((Object_140515FA0_1*)sub_0000000140516A50(pArg3))->p00;
    return pArg1;
}

// 0x0000000140516240
void* sub_0000000140516240(Object_140516240* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(int*)sub_0000000140516AA0(pArg2);
    pArg1->n04 = *(int*)sub_0000000140516AB0(pArg3);
    return pArg1;
}

// 0x0000000140516DB0
void sub_0000000140516DB0(void* pArg1, Object_140516DB0* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = pArg2 + 1)
    {
        Object_140516DB0_1 tLocal1;
        sub_000000014051C1B0((Object_14051C1B0*)pArg1, &tLocal1, pArg2);
    }
}

// 0x0000000140516F40
void* sub_0000000140516F40(Object_140516F40* pArg1)
{
    pArg1->p00 = g_0000000145C21088;
    sub_0000000140517850(&pArg1->n08);
    pArg1->n28 = 0;
    return pArg1;
}

// 0x0000000140517260
void* sub_0000000140517260(Object_140517260* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n00, 456, 8, (void(*)(void*))sub_0000000140517DA0);
    return pArg1;
}

// 0x0000000140517A10
void* sub_0000000140517A10(Object_140517A10* pArg1)
{
    sub_0000000140516F40((Object_140516F40*)pArg1);
    pArg1->p00 = g_0000000145C21098;
    pArg1->n30 = 0;
    return pArg1;
}

// 0x0000000140517A60
void* sub_0000000140517A60(Object_140517A60* pArg1)
{
    sub_00000001405177E0(&pArg1->n00);
    __stosb((unsigned char*)(&pArg1->n10), 0, 8);
    __stosb((unsigned char*)(&pArg1->n18), 0, 8);
    __stosb((unsigned char*)(&pArg1->n20), 0, 8);
    __stosb((unsigned char*)(&pArg1->n28), 0, 8);
    pArg1->n30 = 0;
    __stosb((unsigned char*)(&pArg1->n34), 0, 8);
    pArg1->n3C = 0;
    pArg1->n3D = 0;
    __stosb((unsigned char*)(&pArg1->n40), 0, 8);
    __stosb((unsigned char*)(&pArg1->n48), 0, 8);
    __stosb((unsigned char*)(&pArg1->n50), 0, 8);
    __stosb((unsigned char*)(&pArg1->n58), 0, 8);
    __stosb((unsigned char*)(&pArg1->n60), 0, 8);
    pArg1->n68 = 0;
    __stosb((unsigned char*)(&pArg1->n70), 0, 8);
    __stosb((unsigned char*)(&pArg1->n78), 0, 8);
    __stosb((unsigned char*)(&pArg1->n80), 0, 8);
    __stosb((unsigned char*)(&pArg1->n88), 0, 8);
    __stosb((unsigned char*)(&pArg1->n90), 0, 8);
    __stosb((unsigned char*)(&pArg1->n98), 0, 8);
    __stosb((unsigned char*)(&pArg1->nA0), 0, 8);
    __stosb((unsigned char*)(&pArg1->nA8), 0, 8);
    pArg1->nB0 = 0;
    __stosb((unsigned char*)(&pArg1->nB8), 0, 8);
    __stosb((unsigned char*)(&pArg1->nC0), 0, 8);
    return pArg1;
}

// 0x0000000140517D30
void* sub_0000000140517D30(Object_140517D30* pArg1, int nArg2, unsigned char nArg3)
{
    sub_0000000140517EA0((Object_140517EA0*)pArg1, nArg2, 0);
    pArg1->p00 = g_0000000145C21058;
    pArg1->n50 = 0;
    pArg1->n23 = nArg3;
    return pArg1;
}

// 0x0000000140517DA0
void* sub_0000000140517DA0(void* pArg1)
{
    sub_0000000140517990(&((Object_140517DA0*)pArg1)->n00);
    __stosb((unsigned char*)(&((Object_140517DA0*)pArg1)->n20), 0, 8);
    __stosb((unsigned char*)(&((Object_140517DA0*)pArg1)->n28), 0, 8);
    ((Object_140517DA0*)pArg1)->f30 = 0.0f;
    ((Object_140517DA0*)pArg1)->f34 = 0.0f;
    sub_0000000140517A10((Object_140517A10*)(&((Object_140517DA0*)pArg1)->n38));
    sub_0000000140517CF0(&((Object_140517DA0*)pArg1)->n70);
    sub_0000000140517CF0(&((Object_140517DA0*)pArg1)->nA0);
    sub_0000000140517CF0(&((Object_140517DA0*)pArg1)->nD0);
    sub_0000000140517A60((Object_140517A60*)(&((Object_140517DA0*)pArg1)->n100));
    return pArg1;
}

// 0x0000000140517EA0
void* sub_0000000140517EA0(Object_140517EA0* pArg1, int nArg2, int nArg3)
{
    pArg1->p00 = g_0000000145C20FC8;
    __stosb((unsigned char*)(&pArg1->n08), 0, 56);
    __stosb((unsigned char*)(&pArg1->n40), 0, 8);
    pArg1->n48 = 0;
    pArg1->n49 = 0;
    pArg1->n4A = 0;
    pArg1->n18 = nArg2;
    pArg1->n1C = nArg3;
    return pArg1;
}

// 0x0000000140517F50
void* sub_0000000140517F50(Object_140517F50* pArg1)
{
    Frame_140517F50_1 tFrame1;
    sub_0000000140517260((Object_140517260*)(&pArg1->n00));
    pArg1->nE40 = 0;
    pArg1->nE44 = 0;
    pArg1->fE48 = 0.400000006f;
    tFrame1.pLocal1 = &pArg1->nE50;
    tFrame1.pLocal2 = sub_0000000140517230(&tFrame1.nLocal3);
    tFrame1.nLocal4 = 1;
    tFrame1.nLocal5 = 0xE001;

    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal6), &tFrame1.nLocal4, &tFrame1.nLocal5);
    tFrame1.nLocal7 = 2;
    tFrame1.nLocal8 = 0xE002;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal9), &tFrame1.nLocal7, &tFrame1.nLocal8);
    tFrame1.nLocal10 = 4;
    tFrame1.nLocal11 = 0xE003;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal12), &tFrame1.nLocal10, &tFrame1.nLocal11);
    tFrame1.nLocal13 = 8;
    tFrame1.nLocal14 = 0xE004;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal15), &tFrame1.nLocal13, &tFrame1.nLocal14);
    tFrame1.nLocal16 = 16;
    tFrame1.nLocal17 = 0xE005;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal18), &tFrame1.nLocal16, &tFrame1.nLocal17);
    tFrame1.nLocal19 = 32;
    tFrame1.nLocal20 = 0xE006;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal21), &tFrame1.nLocal19, &tFrame1.nLocal20);
    tFrame1.nLocal22 = 64;
    tFrame1.nLocal23 = 0xE008;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal24), &tFrame1.nLocal22, &tFrame1.nLocal23);
    tFrame1.nLocal25 = 128;
    tFrame1.nLocal26 = 0xE00A;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal27), &tFrame1.nLocal25, &tFrame1.nLocal26);
    tFrame1.nLocal28 = 256;
    tFrame1.nLocal29 = 0xE00B;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal30), &tFrame1.nLocal28, &tFrame1.nLocal29);
    tFrame1.nLocal31 = 512;
    tFrame1.nLocal32 = 0xE00C;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal33), &tFrame1.nLocal31, &tFrame1.nLocal32);
    tFrame1.nLocal34 = 0x400;
    tFrame1.nLocal35 = 0xE00D;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal36), &tFrame1.nLocal34, &tFrame1.nLocal35);
    tFrame1.nLocal37 = 0x800;
    tFrame1.nLocal38 = 0xE00E;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal39), &tFrame1.nLocal37, &tFrame1.nLocal38);
    tFrame1.nLocal40 = 0x1000;
    tFrame1.nLocal41 = 0xE00F;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal42), &tFrame1.nLocal40, &tFrame1.nLocal41);
    tFrame1.nLocal43 = 0x2000;
    tFrame1.nLocal44 = 0xE010;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal45), &tFrame1.nLocal43, &tFrame1.nLocal44);
    tFrame1.nLocal46 = 0x4000;
    tFrame1.nLocal47 = 0xE011;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal48), &tFrame1.nLocal46, &tFrame1.nLocal47);
    tFrame1.nLocal49 = 0x8000;
    tFrame1.nLocal50 = 0xE012;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal51), &tFrame1.nLocal49, &tFrame1.nLocal50);
    Object_140517F50_3 tLocal53;
    *(Object_140517F50_1*)(&tFrame1.tLocal54) = *(Object_140517F50_1*)sub_00000001405177A0(&tFrame1.tLocal52, &tFrame1.tGroup6.pLocal6, (void*)(&tFrame1.tGroup6 + 1));
    *(Object_140517F50_1*)(&tFrame1.tLocal54.n18) = *(Object_140517F50_1*)(&tFrame1.tLocal54);
    sub_00000001405178A0(tFrame1.pLocal1, &tFrame1.tLocal54.n18, (void*)8, &tFrame1.nLocal55, &tFrame1.nLocal56, tFrame1.pLocal2);
    return pArg1;
}

// 0x0000000140518450
void* sub_0000000140518450(Object_140518450* pArg1, int nArg2, int nArg3)
{
    sub_0000000140517EA0((Object_140517EA0*)pArg1, nArg2, nArg3);
    pArg1->p00 = g_0000000145C20FF8;
    return pArg1;
}

// 0x00000001405184A0
void* sub_00000001405184A0(Object_1405184A0* pArg1, int nArg2, int nArg3)
{
    sub_0000000140518450((Object_140518450*)pArg1, nArg2, nArg3);
    pArg1->p00 = g_0000000145C21028;
    __stosb((unsigned char*)(&pArg1->n50), 0, 8);
    pArg1->n58 = 0;
    pArg1->n22 = 1;
    return pArg1;
}

// 0x0000000140518580
void sub_0000000140518580(Object_140518580* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n00, 456, 8, (void(*)(void*))sub_00000001405188B0);
}

// 0x00000001405188B0
void sub_00000001405188B0(Object_1405188B0* pArg1)
{
    sub_0000000140518840(&pArg1->n100);
    sub_0000000140518870(&pArg1->nD0);
    sub_0000000140518870(&pArg1->nA0);
    sub_0000000140518870(&pArg1->n70);
    sub_0000000140518820(&pArg1->n38);
    sub_00000001405187E0(&pArg1->n00);
}

// 0x0000000140518960
void sub_0000000140518960(Object_140518960* pArg1)
{
    sub_00000001405187A0(&pArg1->nE50);
    sub_0000000140518580((Object_140518580*)(&pArg1->n00));
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140512900, 0x00000001405129D0, 0x0000000140513140, 0x0000000140518B70
