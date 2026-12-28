// Source/D2Client/Game/OnlineServices.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 36 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2UI/UISystem.h"
#include "D2Client/GamePrivate.h"


struct Both_1403F6960;
struct Buffer;
struct FJSONUtils;
struct Inner_141321170;
struct LootFilterString;
struct Name_14035B680;
struct Object_140354060;
struct Object_140355A80;
struct Object_140355D20;
struct Object_140356B90;
struct Object_140384160_inFCDB0;
struct Object_140385CB0;
struct Object_1403F6720;
struct Object_1403F67A0;
struct Object_1403F6860;
struct Object_1403F6860_1;
struct Object_1403F6960;
struct Object_1403F6960_1;
struct Object_1403F6A10;
struct Object_1403F6A10_1;
struct Object_1403F6C40;
struct Object_1403F6C40_1;
struct Object_1403F6C40_2;
struct Object_1403F7A80;
struct Object_1403FAAC0;
struct Object_1403FAAC0_1;
struct Object_1403FABC0;
struct Object_1403FABC0_1;
struct Object_1403FABC0_2;
struct Object_1403FAC40;
struct Object_1403FAC40_1;
struct Object_1403FAE80;
struct Object_1403FAFA0;
struct Object_1403FAFA0_1;
struct Object_1403FB030;
struct Object_1403FB030_inFCDB0;
struct Object_1403FB3D0;
struct Object_1403FB490;
struct Object_1403FBFC0;
struct Object_1403FBFC0_1;
struct Object_1403FC060;
struct Object_1403FC0D0;
struct Object_1403FC0D0_inF6A10;
struct Object_1403FC100;
struct Object_1403FC160;
struct Object_1403FC1E0;
struct Object_1403FC230;
struct Object_1403FC230_1;
struct Object_1403FCB10;
struct Object_1403FCDB0;
struct Object_1403FCDB0_1;
struct Object_1403FCDB0_2;
struct Object_1403FCDB0_3;
struct Object_1403FCDB0_4;
struct Object_1403FCFC0;
struct Object_1403FCFC0_1;
struct Object_1403FCFC0_2;
struct Object_1403FD2F0;
struct Object_1403FD2F0_1;
struct Object_1403FD2F0_2;
struct Object_1403FD780;
struct Object_1403FD780_10;
struct Object_1403FD780_1;
struct Object_1403FD780_2;
struct Object_1403FD780_3;
struct Object_1403FD780_4;
struct Object_1403FD780_5;
struct Object_1403FD780_6;
struct Object_1403FD780_7;
struct Object_1403FD780_8;
struct Object_1403FD780_9;
struct Object_1403FDF90;
struct Object_1403FDF90_1;
struct Object_1403FDF90_2;
struct Object_1403FDF90_3;
struct Object_1403FDF90_4;
struct Object_1403FE5A0;
struct Object_1403FE5A0_1;
struct Object_1403FE5A0_2;
struct Object_1403FE5A0_3;
struct Object_1403FE5A0_4;
struct Object_1403FE5A0_5;
struct Object_1403FF1C0;
struct Object_1403FF1C0_1;
struct Object_1403FF3B0;
struct Object_1403FF4D0;
struct Object_1403FF7F0;
struct Object_1403FFC80;
struct Object_140400050;
struct Object_1404004A0;
struct Object_141321170_1403FCB70;
struct Object_14158E890_2;
struct Shared_141321170;
struct Text_1403FBA00;
struct Type_1403F7960;
struct Type_1403F7A80;
struct Type_1403F7CC0;
struct Type_1403F7F00;
struct Value_1403353E0;
struct Value_140383FB0;
struct Value_1403FBAB0;
struct sub_0000000140064930_Slot;
struct sub_0000000140384160_Arg;

enum class Byte : unsigned char {};

struct Object_1403F6960
{
    long long _unk0x00[3];
};
struct Object_1403F6960_1
{
    long long _unk0x00[7];
};
struct Both_1403F6960 : Object_1403F6960, Object_1403F6960_1 {};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x00000001403FC790
    void* _unk0x00[1];
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Name_14035B680
{
    Name_14035B680();
    char _unk0x00[0x88];
};
struct Object_140354060
{
    char _unk0x00[0x60];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140384160_inFCDB0
{
    Object_140384160_inFCDB0(void*);   // 0x0000000140384160
    Object_140384160_inFCDB0(const Object_140384160_inFCDB0&);
    void* _unk0x00[2];
};
struct Object_1403F6720
{
    char _unk0x00[0x120];
};
struct Object_1403F67A0
{
    char _unk0x00[0x120];
};
struct Object_1403F6860
{
    void* _unk0x00[2];
};
struct Object_1403F6860_1
{
    void* _unk0x00[2];
};
struct Object_1403F6A10
{
    char _unk0x00;
};
struct Object_1403F6A10_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1403F6C40
{
    void* _unk0x00[36];
};
struct Object_1403F6C40_1
{
    void* _unk0x00[36];
};
struct Object_1403F6C40_2
{
    void* _unk0x00[36];
};
struct Object_1403F7A80
{
    Object_1403F7A80(Type_1403F7A80);   // 0x00000001403F7A80
    Object_1403F7A80(Type_1403F7F00);   // 0x00000001403F7F00
    Object_1403F7A80(Type_1403F7960);   // 0x00000001403F7960
    Object_1403F7A80(Type_1403F7CC0);   // 0x00000001403F7CC0
    Object_1403F7A80(const Object_1403F7A80&);
    void* _unk0x00[5];
};
struct Object_1403FAAC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_1403FAAC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_1403FABC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1403FABC0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1403FABC0_2
{
    void* p00;                          // 0x00
};
struct Object_1403FAC40
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    unsigned char n2A;                      // 0x2A
    char _unk0x2B[0x5];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    int n60;                                // 0x60
    unsigned char n64;                      // 0x64
    char _unk0x65[0x3];
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
};
struct Object_1403FAC40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    unsigned char n2A;                      // 0x2A
    char _unk0x2B[0x5];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    int n60;                                // 0x60
    unsigned char n64;                      // 0x64
    char _unk0x65[0x3];
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
};
struct Object_1403FAE80
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    unsigned char n2A;                      // 0x2A
    char _unk0x2B[0x5];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    int n60;                                // 0x60
    unsigned char n64;                      // 0x64
    char _unk0x65[0x3];
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
};
struct Object_1403FAFA0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                  // 0x10
};
struct Object_1403FAFA0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                  // 0x10
};
struct Object_1403FB030
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                      // 0x10
};
struct Object_1403FB030_inFCDB0
{
    Object_1403FB030_inFCDB0(void**, unsigned char*, unsigned char*, void*);   // 0x00000001403FB030
    Object_1403FB030_inFCDB0(const Object_1403FB030_inFCDB0&);
    void* _unk0x00[7];
};
struct Object_1403FB3D0
{
    Object_1403FB3D0(void*);   // 0x00000001403FB3D0
    Object_1403FB3D0(const Object_1403FB3D0&);
    void* _unk0x00[5];
};
struct Object_1403FB490
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_1403FBFC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x117];
    unsigned char n118;                     // 0x118
};
struct Object_1403FBFC0_1
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};
struct Object_1403FC060
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x117];
    unsigned char n118;                 // 0x118
};
struct Object_1403FC0D0
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};
struct Object_1403FC0D0_inF6A10
{
    char _unk0x00[0x120];
};
struct Object_1403FC100
{
    char a00[0x118];                         // 0x00
    char a118[0x118];                          // 0x118
    char a230[0x8];                          // 0x230
};
struct Object_1403FC160
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_1403FC1E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                  // 0x40
};
struct Object_1403FC230
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x11F];
    unsigned char n240;                     // 0x240
};
struct Object_1403FC230_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x11F];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x11F];
    unsigned char n240;                     // 0x240
};
struct Object_1403FCB10
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1403FCDB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    Object_1403FCDB0_4* p08;            // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1403FCDB0_1
{
    long long _unk0x00[6];
};
struct Object_1403FCDB0_2
{
    long long _unk0x00[36];
};
struct Object_1403FCDB0_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char _unk0x07;
    void* p08;                          // 0x08
};
struct Object_1403FCDB0_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1403FCFC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    unsigned char n2A;                      // 0x2A
    char _unk0x2B[0x5];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned int n60;                       // 0x60
    unsigned char n64;                      // 0x64
    char _unk0x65[0x3];
    Object_1403FCFC0_2* p68;                // 0x68
    unsigned char n70;                      // 0x70
};
struct Object_1403FCFC0_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    char _unk0x07;
    void* p08;                              // 0x08
};
struct Object_1403FCFC0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1403FD2F0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    char _unk0x07;
    void* p08;                              // 0x08
};
struct Object_1403FD2F0_1
{
    Object_1403FD2F0_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                      // 0x10
};
struct Object_1403FD2F0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1403FD780
{
    void* p00;                          // 0x00
    long long n08;                      // 0x08
    long long n10;                      // 0x10
    char a18[0x10];                     // 0x18
};
struct Object_1403FD780_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x1C];
    int n28;                            // 0x28
};
struct Object_1403FD780_10
{
    void* _unk0x00[7];
};
struct Object_1403FD780_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    char _unk0x32[0x6];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x2F];
    int n68;                            // 0x68
};
struct Object_1403FD780_3
{
    char _unk0x00[0x30];
    unsigned int n30;                   // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
};
struct Object_1403FD780_4
{
    void* _unk0x00[17];
};
struct Object_1403FD780_5 : Object_1403FD780_4
{
    char _more[8];
};
struct Object_1403FD780_6
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char _unk0x07;
    void* p08;                          // 0x08
};
struct Object_1403FD780_7
{
    void* _unk0x00[7];
};
struct Object_1403FD780_8
{
    unsigned char n00;                  // 0x00
};
struct Object_1403FD780_9
{
    void* _unk0x00[7];
};
struct Object_1403FDF90
{
    void* _unk0x00[2];
};
struct Object_1403FDF90_1
{
    void* _unk0x00[3];
};
struct Object_1403FDF90_2
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    char _unk0x07;
    void* p08;                              // 0x08
};
struct Object_1403FDF90_3
{
    Object_1403FDF90_4* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_1403FDF90_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1403FE5A0
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x157];
};
struct Object_1403FE5A0_1
{
    void* _unk0x00[5];
};
struct Object_1403FE5A0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1403FE5A0_3
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    char _unk0x07;
    void* p08;                              // 0x08
};
struct Object_1403FE5A0_4
{
    Object_1403FE5A0_5* p00;                // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                      // 0x10
};
struct Object_1403FE5A0_5
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1403FF1C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1403FF1C0_1
{
    void* p00;                          // 0x00
};
struct Object_1403FF3B0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1403FF4D0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1403FF7F0
{
    void* p00;                          // 0x00
};
struct Object_1403FFC80
{
    char _unk0x00[0xB64];
    unsigned char nB64;                 // 0xB64
};
struct Object_140400050
{
    char _unk0x00[0x120];
};
struct Object_1404004A0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_141321170_1403FCB70
{
    ~Object_141321170_1403FCB70();   // 0x00000001403FCB70
    void* _unk0x00[1];
};
struct Shared_141321170
{
    ~Shared_141321170();   // 0x00000001403FCA30
    void* _unk0x00[1];
};
struct Text_1403FBA00
{
    char _unk0x00[0x30];
};
struct Type_1403F7960
{
    Type_1403F7960(void*, void*, void*);   // 0x00000001403FABC0
    // iblis: differs a constructor
    Type_1403F7960(const Type_1403F7960&);
    void* _unk0x00[7];
};
struct Type_1403F7A80
{
    Type_1403F7A80(void*, unsigned char*, unsigned char*, unsigned char*, void*, int*, unsigned char*, void**, void*);   // 0x00000001403FAE80
    // iblis: differs a constructor
    Type_1403F7A80(const Type_1403F7A80&);
    void* _unk0x00[19];
};
struct Type_1403F7CC0
{
    Type_1403F7CC0(void*, void*, void*);   // 0x00000001403FB2B0
    // iblis: differs a constructor
    Type_1403F7CC0(const Type_1403F7CC0&);
    void* _unk0x00[7];
};
struct Type_1403F7F00
{
    Type_1403F7F00(void**, unsigned char*, void*);   // 0x00000001403FB490
    // iblis: differs a constructor
    Type_1403F7F00(const Type_1403F7F00&);
    void* _unk0x00[7];
};
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Value_140383FB0
{
    Value_140383FB0(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a constructor
    ~Value_140383FB0();   // 0x0000000140386330
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[280];
};
struct Value_1403FBAB0
{
    Value_1403FBAB0(void*);   // 0x00000001403FBAB0
    // iblis: differs a constructor
    ~Value_1403FBAB0();   // 0x0000000140386330
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[280];
};
struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};

extern unsigned char g_0000000145BDF153;   // 0x0000000145BDF153
extern char g_0000000145BDF14A[];   // 0x0000000145BDF14A
extern char g_0000000145BDF14B[];   // 0x0000000145BDF14B
extern char g_0000000145BDF152[];   // 0x0000000145BDF152
extern void* g_0000000145BDF2F8;   // 0x0000000145BDF2F8
extern char g_0000000145BDF388[];   // 0x0000000145BDF388
extern char g_0000000145BDF398[];   // 0x0000000145BDF398
extern unsigned char g_0000000149D3AA00;   // 0x0000000149D3AA00
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C

namespace By_FD780
{
Name_14035B680 sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}


static void* sub_00000001403F6A10(void* pArg1);
static void* sub_00000001403F6C40(void* pArg1);
void* sub_00000001403FAAC0(Object_1403FAAC0* pArg1, Object_1403FAAC0_1* pArg2);
void* sub_00000001403FABC0(Object_1403FABC0* pArg1, Object_1403FABC0_1* pArg2, Object_1403FABC0_2* pArg3, void* pArg4);
void* sub_00000001403FAC40(Object_1403FAC40* pArg1, Object_1403FAC40_1* pArg2);
void* sub_00000001403FAE80(Object_1403FAE80* pArg1, void* pArg2, unsigned char* pArg3, unsigned char* pArg4, unsigned char* pArg5, void* pArg6, int* pArg7, unsigned char* pArg8, void** pArg9, void* pArg10);
void* sub_00000001403FAFA0(Object_1403FAFA0* pArg1, Object_1403FAFA0_1* pArg2);
void* sub_00000001403FB030(Object_1403FB030* pArg1, void** pArg2, unsigned char* pArg3, unsigned char* pArg4, void* pArg5);
void* sub_00000001403FB490(Object_1403FB490* pArg1, void** pArg2, unsigned char* pArg3, void* pArg4);
void sub_00000001403FCDB0(Object_1403FCDB0* pArg1);
void sub_00000001403FCFC0(Object_1403FCFC0* pArg1);
void sub_00000001403FD2F0(Object_1403FD2F0_1* pArg1);
static void sub_00000001403FD780(Object_1403FD780_8* pArg1, Object_1403FD780_1* pArg2);
void sub_00000001403FDF90(Object_1403FDF90_3* pArg1);
void sub_00000001403FE510(void* pArg1);
void sub_00000001403FE5A0(Object_1403FE5A0_4* pArg1);
static void sub_00000001403FE860(void* pArg1, void* pArg2, void* pArg3, void* pArg4);
void sub_00000001403FF1C0(Object_1403FF1C0* pArg1, void* pArg2);
void sub_00000001403FF3B0(Object_1403FF3B0* pArg1, void* pArg2);
void sub_00000001403FF4D0(Object_1403FF4D0* pArg1, void* pArg2);


// 0x00000001403F6720
bool sub_00000001403F6720()
{
    Object_1403F6720 tLocal1;
    bool bLocal2 = !sub_00000001403975D0(sub_00000001403F6C40(&tLocal1));
    sub_0000000140386330(&tLocal1);
    return bLocal2;
}

// 0x00000001403F67A0
unsigned char sub_00000001403F67A0()
{
    if (!sub_00000001403F6720())
        return 0;
    if (sub_0000000140336690())
    {
    }
    else
    {
        Object_1403F67A0 tLocal1;
        sub_00000001403F6C40(&tLocal1);
        bool bLocal2 = false;
        if (!sub_00000001403975D0(&tLocal1))
        {
            bLocal2 = sub_000000014370B6C0(0, c_str(&tLocal1));
            if (bLocal2)
                sub_00000001436ED470(OsGetMainWindow());
        }
        bool bLocal3 = bLocal2;
        sub_0000000140386330(&tLocal1);
        return bLocal3;
    }
    return 0;
}

// 0x00000001403F6860
void* sub_00000001403F6860(void* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    Object_1403F6860 tLocal3;
    Object_1403F6860* pLocal4 = &tLocal3;
    void* pLocal5 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal4, (void*)"MissingEntitlement"));
    Buffer tLocal6;
    sub_00000001403353E0(&tLocal6, (void const*)pLocal5, (unsigned long long)pLocal2);
    Object_1403F6860_1 tLocal7;
    Object_1403F6860_1* pLocal8;
    switch (Byte(nArg2))
    {
    case Byte(0):
        sub_00000001403D8E40(&tLocal6, 10);
        pLocal8 = &tLocal7;
        sub_00000001403FEA90(&tLocal6, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal8, (void*)"RotWLong")));
    }
    sub_0000000140335390(pArg1, &tLocal6);
    FreeBuffer(tLocal6);
    return pArg1;
}

// 0x00000001403F6960
void sub_00000001403F6960(void* pArg1)
{
    Both_1403F6960 tLocal1;
    sub_00000001403FC1E0((Object_1403FC1E0*)(&(Object_1403F6960&)tLocal1));
    char aLocal3[40];
    sub_00000001403FCCF0(&(Object_1403F6960_1&)tLocal1, sub_00000001403F7DE0(aLocal3, Object_1403FB3D0(pArg1)));
    sub_00000001403FCA60(aLocal3);
    sub_0000000143C5C7F0(&(Object_1403F6960&)tLocal1);
    sub_00000001403FCB40(&(Object_1403F6960&)tLocal1);
    ((Shared_141321170*)pArg1)->Shared_141321170::~Shared_141321170();
}

// 0x00000001403F6A10
static void* sub_00000001403F6A10(void* pArg1)
{
    Object_1403FC0D0_inF6A10 tLocal1;
    sub_00000001403FC0D0((Object_1403FC0D0*)(&tLocal1), g_0000000145BDF153);
    Object_1403FC0D0_inF6A10 tLocal2;
    sub_00000001403FC0D0((Object_1403FC0D0*)(&tLocal2), g_0000000145BDF153);
    Object_1403FC0D0_inF6A10 tLocal3;
    sub_00000001403FC0D0((Object_1403FC0D0*)(&tLocal3), g_0000000145BDF153);
    Buffer tLocal4;
    InlineString16(&tLocal4);
    sub_0000000143C5D3F0(&tLocal4);
    if (!sub_00000001403975D0(&tLocal4))
    {
        Object_140354060 tLocal5;
        sub_0000000140354060(&tLocal5, nullptr, (void*)0x400, nullptr);
        void* pLocal6 = sub_000000014033EFC0(&tLocal4);
        void* pLocal7 = c_str(&tLocal4);
        LoadDocument((FJSONUtils*)(&tLocal5), pLocal7, pLocal6, (void*)"unknown file");
        Object_1403F6A10 tLocal8 = {};
        void* pLocal9;
        sub_000000014035CE50(&tLocal5, &pLocal9, (void*)"rotw");
        void* pLocal10;
        void* pLocal11 = &pLocal10;
        void* pLocal12;
        if (sub_0000000140357070(&pLocal9, *(void**)sub_00000001403541B0((void**)pLocal11, (void**)View(&tLocal5, &pLocal12))))
        {
            void* pLocal13 = &((Object_1403F6A10_1*)sub_00000001403574D0(&pLocal9))->n10;
            void* pLocal14;
            sub_00000001403FF9C0(pLocal13, &pLocal14);
            sub_00000001403FE860(&tLocal8, &pLocal14, (void*)"phoenix", &tLocal1);
            sub_00000001403FE860(&tLocal8, &pLocal14, (void*)"steam", &tLocal2);
            sub_00000001403FE860(&tLocal8, &pLocal14, (void*)"ubi", &tLocal3);
            sub_00000001403FC450(&pLocal14);
        }
        sub_0000000140355D20((Object_140355D20*)(&tLocal5));
    }
    sub_00000001403FC230((Object_1403FC230*)pArg1, (Object_1403FC230_1*)(&tLocal1));
    FreeBuffer(tLocal4);
    sub_00000001403FCB70(&tLocal1);
    return pArg1;
}

// 0x00000001403F6C40
static void* sub_00000001403F6C40(void* pArg1)
{
    Object_1403F6C40 tLocal1;
    sub_00000001403F6A10(&tLocal1);
    int nLocal2 = sub_000000014197C4A0();
    switch (nLocal2)
    {
    case 0:
    {
        void* pLocal3 = (void*)"https://shop.battle.net/product/diablo_ii_resurrected_reign_of_the_warlock";
            unsigned char nLocal4;
        sub_00000001403FBA60(pArg1, (void*)&(sub_0000000140400720(&tLocal1) ? *(const Value_1403FBAB0*)(void*)&(const Value_1403FBAB0&)Value_1403FBAB0(sub_00000001404008F0(&tLocal1)) : *(const Value_1403FBAB0*)(void*)&(const Value_140383FB0&)Value_140383FB0(pLocal3, sub_0000000140335370(&nLocal4))));
        ((Object_141321170_1403FCB70*)(&tLocal1))->Object_141321170_1403FCB70::~Object_141321170_1403FCB70();
        return pArg1;
    }
    case 2:
    {
        void* pLocal5 = g_0000000145BDF14A;
            Object_1403F6C40_1 tLocal6;
            unsigned char nLocal7;
        sub_00000001403FBA60(pArg1, (void*)&(sub_0000000140400720(&tLocal6) ? *(const Value_1403FBAB0*)(void*)&(const Value_1403FBAB0&)Value_1403FBAB0(sub_00000001404008F0(&tLocal6)) : *(const Value_1403FBAB0*)(void*)&(const Value_140383FB0&)Value_140383FB0(pLocal5, sub_0000000140335370(&nLocal7))));
        ((Object_141321170_1403FCB70*)(&tLocal1))->Object_141321170_1403FCB70::~Object_141321170_1403FCB70();
        return pArg1;
    }
    case 3:
    {
        void* pLocal8 = g_0000000145BDF14B;
            Object_1403F6C40_2 tLocal9;
            unsigned char nLocal10;
        sub_00000001403FBA60(pArg1, (void*)&(sub_0000000140400720(&tLocal9) ? *(const Value_1403FBAB0*)(void*)&(const Value_1403FBAB0&)Value_1403FBAB0(sub_00000001404008F0(&tLocal9)) : *(const Value_1403FBAB0*)(void*)&(const Value_140383FB0&)Value_140383FB0(pLocal8, sub_0000000140335370(&nLocal10))));
        ((Object_141321170_1403FCB70*)(&tLocal1))->Object_141321170_1403FCB70::~Object_141321170_1403FCB70();
        return pArg1;
    }
    default:
        unsigned char nLocal11;
        ((Value_140383FB0*)pArg1)->Value_140383FB0::Value_140383FB0(g_0000000145BDF152, sub_0000000140335370(&nLocal11));
        ((Object_141321170_1403FCB70*)(&tLocal1))->Object_141321170_1403FCB70::~Object_141321170_1403FCB70();
        return pArg1;
    }
}

// 0x00000001403FAAC0
void* sub_00000001403FAAC0(Object_1403FAAC0* pArg1, Object_1403FAAC0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->p08 = pArg2->p08;
    void* pLocal1 = &pArg1->n10;
    sub_00000001403FBEE0(pLocal1, &pArg2->n10);
    return pArg1;
}

// 0x00000001403FABC0
void* sub_00000001403FABC0(Object_1403FABC0* pArg1, Object_1403FABC0_1* pArg2, Object_1403FABC0_2* pArg3, void* pArg4)
{
    pArg1->n00 = pArg2->n00;
    pArg1->p08 = pArg3->p00;
    void* pLocal1 = &pArg1->n10;
    sub_00000001403FBF30(pLocal1, pArg4);
    return pArg1;
}

// 0x00000001403FAC40
void* sub_00000001403FAC40(Object_1403FAC40* pArg1, Object_1403FAC40_1* pArg2)
{
    Object_1403FAC40* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    pArg1->n29 = pArg2->n29;
    pArg1->n2A = pArg2->n2A;
    void* pLocal2 = &pArg1->n30;
    sub_00000001403FB9B0(pLocal2, &pArg2->n30);
    pArg1->n60 = pArg2->n60;
    pArg1->n64 = pArg2->n64;
    pArg1->p68 = pArg2->p68;
    void* pLocal3 = &pArg1->n70;
    sub_00000001403FBEE0(pLocal3, &pArg2->n70);
    return pArg1;
}

// 0x00000001403FAE80
void* sub_00000001403FAE80(Object_1403FAE80* pArg1, void* pArg2, unsigned char* pArg3, unsigned char* pArg4, unsigned char* pArg5, void* pArg6, int* pArg7, unsigned char* pArg8, void** pArg9, void* pArg10)
{
    Object_1403FAE80* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    pArg1->n28 = *pArg3;
    pArg1->n29 = *pArg4;
    pArg1->n2A = *pArg5;
    void* pLocal2 = &pArg1->n30;
    sub_00000001403FBA00(pLocal2, pArg6);
    pArg1->n60 = *pArg7;
    pArg1->n64 = *pArg8;
    pArg1->p68 = *pArg9;
    void* pLocal3 = &pArg1->n70;
    sub_00000001403FBF30(pLocal3, pArg10);
    return pArg1;
}

// 0x00000001403FAFA0
void* sub_00000001403FAFA0(Object_1403FAFA0* pArg1, Object_1403FAFA0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    pArg1->n09 = pArg2->n09;
    void* pLocal1 = &pArg1->n10;
    sub_00000001403FBEE0(pLocal1, &pArg2->n10);
    return pArg1;
}

// 0x00000001403FB030
void* sub_00000001403FB030(Object_1403FB030* pArg1, void** pArg2, unsigned char* pArg3, unsigned char* pArg4, void* pArg5)
{
    pArg1->p00 = *pArg2;
    pArg1->n08 = *pArg3;
    pArg1->n09 = *pArg4;
    void* pLocal1 = &pArg1->n10;
    sub_00000001403FBF30(pLocal1, pArg5);
    return pArg1;
}

// 0x00000001403FB490
void* sub_00000001403FB490(Object_1403FB490* pArg1, void** pArg2, unsigned char* pArg3, void* pArg4)
{
    pArg1->p00 = *pArg2;
    pArg1->n08 = *pArg3;
    void* pLocal1 = &pArg1->n10;
    sub_00000001403FBF30(pLocal1, pArg4);
    return pArg1;
}

// 0x00000001403FBFC0
void* sub_00000001403FBFC0(Object_1403FBFC0* pArg1, Object_1403FBFC0_1* pArg2)
{
    pArg1->n118 = pArg2->n118;
    if (pArg1->n118)
    {
        Object_1403FBFC0_1* pLocal1 = pArg2;
        void* pLocal2 = operator new(280, &pArg1->n00);
        void* pLocal3 = sub_00000001403FA9D0(pLocal1);
        sub_00000001403FBA60(pLocal2, pLocal3);
    }
    return pArg1;
}

// 0x00000001403FC060
void* sub_00000001403FC060(Object_1403FC060* pArg1, void* pArg2)
{
    pArg1->n118 = 1;
    void* pLocal1 = operator new(280, &pArg1->n00);
    void* pLocal2 = sub_00000001403FA9D0(pArg2);
    sub_00000001403FBA60(pLocal1, pLocal2);
    return pArg1;
}

// 0x00000001403FC0D0
void* sub_00000001403FC0D0(Object_1403FC0D0* pArg1, unsigned char nArg2)
{
    pArg1->n118 = 0;
    return pArg1;
}

// 0x00000001403FC100
void* sub_00000001403FC100(Object_1403FC100* pThis)
{
    sub_00000001403FBB10(pThis->a00);
    sub_00000001403FBB10(pThis->a118);
    Text_1404B0220(pThis->a230);
    return pThis;
}

// 0x00000001403FC160
void* sub_00000001403FC160(Object_1403FC160* pArg1, int nArg2)
{
    pArg1->p00 = g_0000000145BDF388;
    pArg1->n08 = nArg2;
    pArg1->p10 = g_0000000145BDF2F8;
    void* pLocal1 = &pArg1->n18;
    sub_00000001403FBF80(pLocal1, nullptr);
    return pArg1;
}

// 0x00000001403FC1E0
void* sub_00000001403FC1E0(Object_1403FC1E0* pArg1)
{
    sub_00000001403FC160((Object_1403FC160*)pArg1, 1);
    pArg1->p00 = g_0000000145BDF398;
    pArg1->n40 = 0;
    return pArg1;
}

// 0x00000001403FC230
void* sub_00000001403FC230(Object_1403FC230* pArg1, Object_1403FC230_1* pArg2)
{
    Object_1403FC230* pLocal1 = pArg1;
    sub_00000001403FBFC0((Object_1403FBFC0*)pLocal1, (Object_1403FBFC0_1*)(&pArg2->n00));
    void* pLocal2 = &pArg1->n120;
    sub_00000001403FBFC0((Object_1403FBFC0*)pLocal2, (Object_1403FBFC0_1*)(&pArg2->n120));
    void* pLocal3 = &pArg1->n240;
    sub_00000001403FBFC0((Object_1403FBFC0*)pLocal3, (Object_1403FBFC0_1*)(&pArg2->n240));
    return pArg1;
}

// 0x00000001403FCB10
void sub_00000001403FCB10(void* pArg1)
{
    sub_00000001403FCA60(&((Object_1403FCB10*)pArg1)->n18);
}

// 0x00000001403FCDB0
void sub_00000001403FCDB0(Object_1403FCDB0* pArg1)
{
    unsigned char nLocal1 = 0;
    if (pArg1->n00)
    {
        Object_1403FCDB0_1 tLocal2;
        ((void(*)(void*, Object_1403FB030_inFCDB0))sub_00000001403F7BA0)(&tLocal2, Object_1403FB030_inFCDB0{ (void**)(&pArg1->p08), &pArg1->n00, &nLocal1, &pArg1->n10 });
        sub_0000000141979FB0(0, &tLocal2);
        ((sub_0000000140064930_Slot*)(&tLocal2))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
        return;
    }
    Object_1403FCDB0_2 tLocal3;
    sub_0000000140385CB0((Object_140385CB0*)(&tLocal3));
    void* pLocal4 = ((void*(*)(Object_140384160_inFCDB0))StrGetStringByKey)(Object_140384160_inFCDB0((void*)"strOk"));
    void* pLocal5 = ((void*(*)(Object_140384160_inFCDB0))StrGetStringByKey)(Object_140384160_inFCDB0((void*)"strcantconnectserver"));
    sub_0000000141590370(pLocal5, pLocal4, &tLocal3, 0);
    sub_0000000140356B90((Object_140356B90*)(&tLocal3));
    nLocal1 = 1;
    Object_1403FCDB0_3 tLocal6;
    tLocal6.n00 = pArg1->p08->n08;
    tLocal6.n04 = pArg1->n00;
    tLocal6.n05 = 0;
    tLocal6.n06 = nLocal1;
    tLocal6.p08 = 0;
    void* pLocal7 = &pArg1->n10;
    sub_00000001403FE9E0(pLocal7, &tLocal6);
}

// 0x00000001403FCFC0
void sub_00000001403FCFC0(Object_1403FCFC0* pArg1)
{
    unsigned char nLocal1 = 0;
    LootFilterString tLocal2;
    D2Value1414FAA90Strc(&tLocal2, &pArg1->n00);
    if (!pArg1->n28 && (pArg1->n29 || pArg1->n2A))
    {
        if (!sub_0000000140336690())
        {
            int nLocal3 = (int)sub_0000000140363840(&pArg1->n30);
            void* pLocal4 = c_str(&pArg1->n30);
            int nLocal5 = sub_000000014199C060();
            sub_000000014199DDA0(nLocal5, pLocal4, nLocal3);
        }
        if (sub_0000000141592090())
            sub_0000000140F6E2D0((void*)(unsigned long long)pArg1->n60);
    }
    else if (pArg1->n28)
    {
        sub_000000014158EA90();
        nLocal1 = 1;
    }
    else if (!pArg1->n64)
    {
        sub_000000014158EA90();
        nLocal1 = 1;
    }
    else
    {
        if (!pArg1->n2A)
        {
            sub_000000014158EA90();
            if (!sub_0000000143C5C720())
                sub_0000000140387B90(&tLocal2, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"GoOnlineNotification")));
        }
        Object_140356B90 tLocal6;
        sub_0000000140385CB0((Object_140385CB0*)(&tLocal6));
        sub_0000000141590370(c_str(&tLocal2), ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strOk")), &tLocal6, 0);
        sub_0000000140356B90(&tLocal6);
        nLocal1 = 1;
    }
    Object_1403FCFC0_1 tLocal7;
    tLocal7.n00 = pArg1->p68->n08;
    tLocal7.n04 = pArg1->n29;
    tLocal7.n05 = pArg1->n2A;
    tLocal7.n06 = nLocal1;
    tLocal7.p08 = c_str(&tLocal2);
    void* pLocal8 = &pArg1->n70;
    sub_00000001403FE9E0(pLocal8, &tLocal7);
    FreeBuffer(*(Buffer*)(&tLocal2));
}

// 0x00000001403FD2F0
void sub_00000001403FD2F0(Object_1403FD2F0_1* pArg1)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"EULAModal"));
    sub_0000000140356B90(&tLocal1);
    Object_1403FD2F0 tLocal3;
    tLocal3.n00 = pArg1->p00->n08;
    tLocal3.n04 = pArg1->n08;
    tLocal3.n05 = 0;
    tLocal3.n06 = pArg1->n09;
    tLocal3.p08 = nullptr;
    void* pLocal4 = &pArg1->n10;
    sub_00000001403FE9E0(pLocal4, &tLocal3);
}

// 0x00000001403FD780
static void sub_00000001403FD780(Object_1403FD780_8* pArg1, Object_1403FD780_1* pArg2)
{
    Object_1403FD780 tLocal1;
    InlineString16(&tLocal1);
    unsigned char nLocal2 = (unsigned char)sub_0000000143C5C820(pArg2, &tLocal1);
    if (pArg2->n08 == 1)
    {
        g_0000000149D3AA00 = 0;
        unsigned char nLocal3 = 0;
        unsigned char nLocal4 = 0;
        unsigned char nLocal5 = pArg2->n28 == 12 ? 1 : 0;
        Object_1403FD780_2* pLocal6 = (Object_1403FD780_2*)pArg2;
        if (pLocal6)
        {
            nLocal3 = pLocal6->n30;
            nLocal4 = pLocal6->n31;
        }
        Text_1403FBA00 tReason;
        sub_00000001403FBA00(&tReason, &pLocal6->n38);
        int nLocal8 = pLocal6->n68;
        sub_000000014158FF60(Object_1403F7A80(Type_1403F7A80(&tLocal1, &nLocal5, &nLocal2, &nLocal3, &tReason, &nLocal8, &nLocal4, (void**)(&pArg2), pArg1)));
        ((Inner_141321170*)&tReason)->Inner_141321170::~Inner_141321170();
    }
    else
    {
        if (pArg2->n08 == 2)
        {
            if (nLocal2)
            {
                Object_1403FD780_3* pLocal10 = (Object_1403FD780_3*)pArg2;
                if (g_0000000149D3AA00)
                {
                    pLocal10->n40 = 1;
                }
                else
                {
                    if (pLocal10->n30 > 0)
                    {
                        char aLocal12[288];
                        void* pLocal11 = ((void*(*)(Object_140355A80*, Name_14035B680, Name_14035B680))sub_0000000140355A80)((Object_140355A80*)aLocal12, By_FD780::sub_000000014035B680((void*)"BlockingPanelMessage", (void*)20), By_FD780::sub_000000014035B680((void*)"SetLoginsInQueue", (void*)16));
                        UISystem::Broadcast((Object_14158E890_2*)sub_00000001403FA2D0(pLocal11, &pLocal10->n30));
                        sub_0000000140356B90((Object_140356B90*)aLocal12);
                        char aLocal14[288];
                        void* pLocal13 = ((void*(*)(Object_140355A80*, Name_14035B680, Name_14035B680))sub_0000000140355A80)((Object_140355A80*)aLocal14, By_FD780::sub_000000014035B680((void*)"BlockingPanelMessage", (void*)20), By_FD780::sub_000000014035B680((void*)"SetLogonQueueEstimate", (void*)21));
                        UISystem::Broadcast((Object_14158E890_2*)sub_00000001403FA370(pLocal13, &pLocal10->n38));
                        sub_0000000140356B90((Object_140356B90*)aLocal14);
                    }
                    else
                    {
                        char aLocal16[288];
                        void* pLocal15 = ((void*(*)(Object_140355A80*, Name_14035B680, Name_14035B680))sub_0000000140355A80)((Object_140355A80*)aLocal16, By_FD780::sub_000000014035B680((void*)"BlockingPanelMessage", (void*)20), By_FD780::sub_000000014035B680((void*)"SetMode", (void*)7));
                        int nLocal17 = 0;
                        UISystem::Broadcast((Object_14158E890_2*)sub_00000001403FA320(pLocal15, &nLocal17));
                        sub_0000000140356B90((Object_140356B90*)aLocal16);
                    }
                }
                Object_1403FD780_6 tLocal18;
                tLocal18.n00 = pArg2->n08;
                tLocal18.n04 = nLocal2;
                tLocal18.n05 = 0;
                tLocal18.n06 = 0;
                tLocal18.p08 = 0;
                void* pLocal19 = pArg1;
                sub_00000001403FE9E0(pLocal19, &tLocal18);
            }
            else
            {
                sub_000000014158FF60(Object_1403F7A80(Type_1403F7F00((void**)(&pArg2), &nLocal2, &pArg1->n00)));
            }
        }
        else
        {
            if (pArg2->n08 == 3)
            {
                sub_000000014158FF60(Object_1403F7A80(Type_1403F7960(&nLocal2, &pArg2, &pArg1->n00)));
            }
            else
            {
                if (pArg2->n08 == 4)
                {
                    sub_000000014158FF60(Object_1403F7A80(Type_1403F7CC0(&nLocal2, &pArg2, &pArg1->n00)));
                }
            }
        }
    }
    FreeBuffer(*(Buffer*)(&tLocal1));
}

// 0x00000001403FDF90
void sub_00000001403FDF90(Object_1403FDF90_3* pArg1)
{
    Object_140356B90 tLocal1;
    sub_0000000140385CB0((Object_140385CB0*)(&tLocal1));
    Object_1403FDF90 tLocal2;
    Object_1403FDF90* pLocal3 = &tLocal2;
    void* pLocal4 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"strOk"));
    Object_1403FDF90_1 tLocal5;
    Object_1403FDF90_1* pLocal6 = &tLocal5;
    void* pLocal7 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal6, (void*)"strcantconnectserver"));
    sub_0000000141590370(pLocal7, pLocal4, &tLocal1, 0);
    sub_0000000140356B90(&tLocal1);
    Object_1403FDF90_2 tLocal8;
    tLocal8.n00 = pArg1->p00->n08;
    tLocal8.n04 = pArg1->n08;
    tLocal8.n05 = 0;
    tLocal8.n06 = 1;
    tLocal8.p08 = nullptr;
    void* pLocal9 = &pArg1->n10;
    sub_00000001403FE9E0(pLocal9, &tLocal8);
}

// 0x00000001403FE510
void sub_00000001403FE510(void* pArg1)
{
    LogWrite((void*)"OnlineServices", 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\OnlineServices.cpp", 381, (void*)"Overlay is hidden");
    sub_0000000143C656C0();
}

// 0x00000001403FE5A0
void sub_00000001403FE5A0(Object_1403FE5A0_4* pArg1)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"AccountLinkingModal"));
    sub_0000000140356B90(&tLocal1);
    Object_1403FE5A0 tLocal3;
    sub_00000001403FC100((Object_1403FC100*)(&tLocal3));
    bool bLocal4 = sub_0000000143C65650(&tLocal3);
    if (bLocal4)
    {
        void* pLocal5 = sub_0000000141998340();
        sub_0000000141998460(pLocal5, &tLocal3.n118);
        Object_1403FE5A0_1 tLocal6;
        Object_1403FE5A0_1* pLocal7 = &tLocal6;
        Object_1403FE5A0_2 tLocal8 = {};
        sub_0000000141998870(pLocal5, sub_00000001403F8010(pLocal7, tLocal8.n00));
    }
    Object_1403FE5A0_3 tLocal9;
    tLocal9.n00 = pArg1->p00->n08;
    tLocal9.n04 = pArg1->n08;
    tLocal9.n05 = 0;
    tLocal9.n06 = pArg1->n09;
    tLocal9.p08 = nullptr;
    void* pLocal10 = &pArg1->n10;
    sub_00000001403FE9E0(pLocal10, &tLocal9);
    sub_00000001403FCAB0(&tLocal3);
}

// 0x00000001403FE860
static void sub_00000001403FE860(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001403F81E0(pArg4, gszEmptyAssertText);
    if (!sub_00000001403FA0E0(pArg2, pArg3, sub_00000001404008F0(pArg4), 0))
        sub_0000000140400740(pArg4);
}

// 0x00000001403FF1C0
void sub_00000001403FF1C0(Object_1403FF1C0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001403FF980(&pArg1->n08);
    void* pLocal2 = ((Object_1403FF1C0_1*)sub_00000001403FA480(pArg2))->p00;
    sub_00000001403FD780((Object_1403FD780_8*)pLocal1, (Object_1403FD780_1*)pLocal2);
}

// 0x00000001403FF3B0
void sub_00000001403FF3B0(Object_1403FF3B0* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0xA0, pArg2);
    void* pLocal2 = sub_00000001403FF950(&pArg1->n08);
    sub_00000001403F73F0(pLocal1, pLocal2);
}

// 0x00000001403FF4D0
void sub_00000001403FF4D0(Object_1403FF4D0* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(48, pArg2);
    void* pLocal2 = sub_00000001403FF980(&pArg1->n08);
    sub_00000001403F7600(pLocal1, pLocal2);
}

// 0x00000001403FF7F0
void* sub_00000001403FF7F0(Object_1403FF7F0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    sub_000000014035CE50(pLocal1, pArg2, pArg3);
    return pArg2;
}

// 0x00000001403FFC80
bool sub_00000001403FFC80()
{
    unsigned char nLocal1 = (unsigned char)sub_0000000143C5DD70();
    unsigned char nLocal3;
    bool nLocal2 = sub_0000000143C5DD80({ (void const*)"rotw-dlc", (unsigned long long)sub_0000000140335370(&nLocal3) }, nLocal1) || ((Object_1403FFC80*)GetGlobalInitParams())->nB64;
    return (bool)nLocal2;
}

// 0x0000000140400050
void* sub_0000000140400050(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_000000014035E1B0(pArg3);
    Object_140400050 tLocal4;
    sub_0000000140335390(pArg2, sub_0000000140383FB0(&tLocal4, pLocal3, pLocal2));
    sub_0000000140386330(&tLocal4);
    return pArg2;
}

// 0x00000001404004A0
void sub_00000001404004A0(Object_1404004A0* pArg1)
{
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 16);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001403FC310, 0x00000001403FC360, 0x00000001403FCAB0, 0x00000001403FCB70, 0x00000001403FFE80
