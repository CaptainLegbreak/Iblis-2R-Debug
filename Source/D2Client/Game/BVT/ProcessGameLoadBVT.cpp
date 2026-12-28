// Source/D2Client/Game/BVT/ProcessGameLoadBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 30 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/GlobalInitParams.h"
#include <initializer_list>
#include <new>
void* operator new(size_t nSize, void* pWhere) noexcept;   // 0x0000000140335550
// iblis: differs the placement form of <new>, by its own signature
#include "intrin.h"
#include "D2UI/UISystem.h"
#include "bc/assert.h"
#include "D2Client/BVTPrivate.h"


struct Buffer;
struct Capture_1407731A0;
struct Capture_140773410;
struct Capture_1407736D0;
struct Class_1408155F0_Table_1407F3250;
struct Class_1408155F0_Table_1407F3250_in73410;
struct Class_1408155F0_Table_1407F3250_in736D0;
struct Duration_1403430C0;
struct Element_1403D49E0;
struct Element_1408D0170;
struct Element_1408D0170_in73410;
struct Element_1408D0170_in736D0;
struct Element_1408D0170_in8A060;
struct Empty_140776810;
struct Empty_140776A10;
struct Empty_140776F50;
struct Empty_1407776A0;
struct Empty_1407778A0;
struct Empty_1407779A0;
struct Empty_140777AA0;
struct Empty_140778210;
struct Empty_140778650;
struct Empty_140778750;
struct Empty_140778850;
struct Interface_1407887F0;
struct Name_14078A060;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_140776120;
struct Object_1407765D0;
struct Object_140776810;
struct Object_140776A10;
struct Object_140776C20;
struct Object_140776D30;
struct Object_140776E50;
struct Object_140776F50;
struct Object_140777060;
struct Object_1407774A0;
struct Object_1407776A0;
struct Object_1407778A0;
struct Object_1407779A0;
struct Object_140777AA0;
struct Object_140777ED0;
struct Object_140777FF0;
struct Object_140778210;
struct Object_140778320;
struct Object_140778650;
struct Object_140778750;
struct Object_140778850;
struct Object_140778C70;
struct Object_140778D80;
struct Object_140778F90;
struct Object_140786290;
struct Object_1407862C0;
struct Object_140787BD0;
struct Object_140787CD0;
struct Object_140787DB0;
struct Object_140787DB0_1;
struct Object_140787E90;
struct Object_140787E90_1;
struct Object_140787E90_2;
struct Object_140787E90_3;
struct Object_140788210;
struct Object_140788210_1;
struct Object_1407882F0;
struct Object_1407882F0_1;
struct Object_140788340;
struct Object_140788430;
struct Object_140788430_1;
struct Object_140788430_2;
struct Object_140788430_3;
struct Object_1407897F0;
struct Object_1407898B0;
struct Object_140789A40;
struct Object_140789D50;
struct Object_140789D50_1;
struct Object_14078A7F0;
struct Object_14078A7F0_1;
struct Object_14078ABE0;
struct Object_14078ABE0_1;
struct Object_14078B010;
struct Object_14078B010_1;
struct Object_14078B590;
struct Object_14078D210;
struct Object_140F51940;
struct Object_1419CFBB0;
struct Options_140788B40;
struct Result_140776D30;
struct Result_1407774A0;
struct Result_140777FF0;
struct Result_140778D80;
struct Result_140778F90;
struct String_140335510;
struct Table_1407F3250;
struct Table_1407F3250_in8A060;
struct Test_1407731A0;
struct Test_140773410;
struct Test_1407736D0;
struct Value_140783CE0;
struct Value_1407844E0;
struct Value_140784BA0;
struct Value_140784F20;
struct Value_140F54600;
struct sub_0000000149E8DDA0_Static;
struct sub_0000000149E8DDA0_Static_in739C0;

enum class Byte : unsigned char {};

struct Buffer
{
    char _unk0x00[0x28];
};
struct Capture_1407731A0
{
    Capture_1407731A0();
    const char* p00;                    // 0x00
    int* p08;                           // 0x08
};
struct Capture_140773410
{
    Capture_140773410();
    const char* p00;                    // 0x00
    int* p08;                           // 0x08
};
struct Capture_1407736D0
{
    Capture_1407736D0();
    const char* p00;                    // 0x00
    int* p08;                           // 0x08
};
struct Class_1408155F0_Table_1407F3250
{
    void Table_1407F3250(std::initializer_list<Element_1408D0170>, void*);   // 0x0000000140768EF0
};
struct Class_1408155F0_Table_1407F3250_in73410
{
    void Table_1407F3250(std::initializer_list<Element_1408D0170_in73410>, void*);   // 0x0000000140768EF0
};
struct Class_1408155F0_Table_1407F3250_in736D0
{
    void Table_1407F3250(std::initializer_list<Element_1408D0170_in736D0>, void*);   // 0x0000000140768EF0
};
struct Duration_1403430C0
{
    Duration_1403430C0(const int&, int);   // 0x00000001403430C0
    void* sub_0000000140347B40();   // 0x0000000140347B40
    long long n00;                      // 0x00
};
struct Element_1408D0170
{
    Element_1408D0170(Object_1407774A0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1407779A0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1407765D0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140776810, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140776C20, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1408D0170_in73410
{
    Element_1408D0170_in73410(Object_140778D80, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in73410(Object_140777AA0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in73410(Object_140776E50, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in73410(Object_140778650, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in73410(Object_1407778A0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in73410(Object_140778210, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170_in73410();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1408D0170_in736D0
{
    Element_1408D0170_in736D0(Object_140777FF0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in736D0(Object_140778750, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in736D0(Object_140778C70, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in736D0(Object_140776A10, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in736D0(Object_140778F90, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in736D0(Object_140776D30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170_in736D0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1408D0170_in8A060
{
    Element_1408D0170_in8A060(Object_140777ED0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in8A060(Object_140776F50, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in8A060(Object_140776120, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in8A060(Object_1407776A0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in8A060(Object_140777060, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in8A060(Object_140778850, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in8A060(Object_140778320, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170_in8A060();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Empty_140776810 {};
struct Empty_140776A10 {};
struct Empty_140776F50 {};
struct Empty_1407776A0 {};
struct Empty_1407778A0 {};
struct Empty_1407779A0 {};
struct Empty_140777AA0 {};
struct Empty_140778210 {};
struct Empty_140778650 {};
struct Empty_140778750 {};
struct Empty_140778850 {};
struct Interface_1407887F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};
struct Name_14078A060
{
    const char* p00;                        // 0x00
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140776120
{
    Object_140776120(Value_140783CE0);   // 0x0000000140776120
    Object_140776120(const Object_140776120&);
    void* _unk0x00[5];
};
struct Object_1407765D0
{
    Object_1407765D0(Capture_1407731A0);   // 0x00000001407765D0
    Object_1407765D0(const Object_1407765D0&);
    void* _unk0x00[5];
};
struct Object_140776810
{
    Object_140776810(Empty_140776810);   // 0x0000000140776810
    Object_140776810(const Object_140776810&);
    void* _unk0x00[5];
};
struct Object_140776A10
{
    Object_140776A10(Empty_140776A10);   // 0x0000000140776A10
    Object_140776A10(const Object_140776A10&);
    void* _unk0x00[5];
};
struct Object_140776C20
{
    Object_140776C20(int);   // 0x0000000140776C20
    Object_140776C20(const Object_140776C20&);
    void* _unk0x00[5];
};
struct Object_140776D30
{
    Object_140776D30(const char*);   // 0x0000000140776D30
    Object_140776D30(const Object_140776D30&);
    void* _unk0x00[5];
};
struct Object_140776E50
{
    Object_140776E50(Capture_140773410);   // 0x0000000140776E50
    Object_140776E50(const Object_140776E50&);
    void* _unk0x00[5];
};
struct Object_140776F50
{
    Object_140776F50(Empty_140776F50);   // 0x0000000140776F50
    Object_140776F50(const Object_140776F50&);
    void* _unk0x00[5];
};
struct Object_140777060
{
    Object_140777060(Value_1407844E0);   // 0x0000000140777060
    Object_140777060(const Object_140777060&);
    void* _unk0x00[5];
};
struct Object_1407774A0
{
    Object_1407774A0(const char*);   // 0x00000001407774A0
    Object_1407774A0(const Object_1407774A0&);
    void* _unk0x00[5];
};
struct Object_1407776A0
{
    Object_1407776A0(Empty_1407776A0);   // 0x00000001407776A0
    Object_1407776A0(const Object_1407776A0&);
    void* _unk0x00[5];
};
struct Object_1407778A0
{
    Object_1407778A0(Empty_1407778A0);   // 0x00000001407778A0
    Object_1407778A0(const Object_1407778A0&);
    void* _unk0x00[5];
};
struct Object_1407779A0
{
    Object_1407779A0(Empty_1407779A0);   // 0x00000001407779A0
    Object_1407779A0(const Object_1407779A0&);
    void* _unk0x00[5];
};
struct Object_140777AA0
{
    Object_140777AA0(Empty_140777AA0);   // 0x0000000140777AA0
    Object_140777AA0(const Object_140777AA0&);
    void* _unk0x00[5];
};
struct Object_140777ED0
{
    Object_140777ED0(Value_140784BA0);   // 0x0000000140777ED0
    Object_140777ED0(const Object_140777ED0&);
    void* _unk0x00[5];
};
struct Object_140777FF0
{
    Object_140777FF0(const char*);   // 0x0000000140777FF0
    Object_140777FF0(const Object_140777FF0&);
    void* _unk0x00[5];
};
struct Object_140778210
{
    Object_140778210(Empty_140778210);   // 0x0000000140778210
    Object_140778210(const Object_140778210&);
    void* _unk0x00[5];
};
struct Object_140778320
{
    Object_140778320(Value_140784F20);   // 0x0000000140778320
    Object_140778320(const Object_140778320&);
    void* _unk0x00[5];
};
struct Object_140778650
{
    Object_140778650(Empty_140778650);   // 0x0000000140778650
    Object_140778650(const Object_140778650&);
    void* _unk0x00[5];
};
struct Object_140778750
{
    Object_140778750(Empty_140778750);   // 0x0000000140778750
    Object_140778750(const Object_140778750&);
    void* _unk0x00[5];
};
struct Object_140778850
{
    Object_140778850(Empty_140778850);   // 0x0000000140778850
    Object_140778850(const Object_140778850&);
    void* _unk0x00[5];
};
struct Object_140778C70
{
    Object_140778C70(Capture_1407736D0);   // 0x0000000140778C70
    Object_140778C70(const Object_140778C70&);
    void* _unk0x00[5];
};
struct Object_140778D80
{
    Object_140778D80(const char*);   // 0x0000000140778D80
    Object_140778D80(const Object_140778D80&);
    void* _unk0x00[5];
};
struct Object_140778F90
{
    Object_140778F90(const char*);   // 0x0000000140778F90
    Object_140778F90(const Object_140778F90&);
    void* _unk0x00[5];
};
struct Object_140786290
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
};
struct Object_1407862C0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0xFE];
    unsigned char n110;                 // 0x110
    char _unk0x111[0xF];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
    unsigned char n122;                 // 0x122
    char _unk0x123[0x3];
    unsigned short n126;                // 0x126
    unsigned char n128;                 // 0x128
    char _unk0x129[0x17];
    unsigned char n140;                 // 0x140
    char _unk0x141[0xB7F];
    unsigned char nCC0;                 // 0xCC0
    char _unk0xCC1[0x3F];
    unsigned char nD00;                 // 0xD00
    char _unk0xD01[0xF];
    unsigned char nD10;                 // 0xD10
    char _unk0xD11[0xF];
    unsigned char nD20;                 // 0xD20
    char _unk0xD21[0x3F];
    unsigned char nD60;                 // 0xD60
    char _unk0xD61[0x3F];
    int nDA0;                           // 0xDA0
    unsigned char nDA4;                 // 0xDA4
    char _unk0xDA5[0xF];
    unsigned char nDB4;                 // 0xDB4
    char _unk0xDB5[0x1F];
    unsigned char nDD4;                 // 0xDD4
    char _unk0xDD5[0xF];
    unsigned char nDE4;                 // 0xDE4
    char _unk0xDE5[0x3];
    unsigned char nDE8;                 // 0xDE8
    char _unk0xDE9[0x7];
    unsigned char nDF0;                 // 0xDF0
    char _unk0xDF1[0x2];
    unsigned char nDF3;                 // 0xDF3
};
struct Object_140787BD0
{
    unsigned char n00;                      // 0x00
};
struct Object_140787CD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_140787DB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_140787DB0_1
{
    char _unk0x00[0x124];
    E8 n124;                            // 0x124
};
struct Object_140787E90
{
    char _unk0x00[0x30C];
};
struct Object_140787E90_1
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
};
struct Object_140787E90_2
{
    char _unk0x00[0x30C];
    unsigned char n30C;                     // 0x30C
};
struct Object_140787E90_3
{
    void* _unk0x00[6];
};
struct Object_140788210
{
    void* _unk0x00[5];
};
struct Object_140788210_1
{
    void* _unk0x00[2];
};
struct Object_1407882F0
{
    char _unk0x00[0xD2];
    unsigned char nD2;                  // 0xD2
};
struct Object_1407882F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140788340
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_140788430
{
    char _unk0x00[0x30C];
};
struct Object_140788430_1
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
};
struct Object_140788430_2
{
    char _unk0x00[0x30C];
    unsigned char n30C;                     // 0x30C
};
struct Object_140788430_3
{
    void* _unk0x00[6];
};
struct Object_1407897F0
{
    void* p00;                          // 0x00
};
struct Object_1407898B0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_140789A40
{
    unsigned char n00;                      // 0x00
};
struct Object_140789D50
{
    char _unk0x00[0xD2];
    unsigned char nD2;                  // 0xD2
};
struct Object_140789D50_1
{
    void* p00;                          // 0x00
};
struct Object_14078A7F0
{
    char _unk0x00[0xD2];
    unsigned char nD2;                  // 0xD2
};
struct Object_14078A7F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14078ABE0
{
    char _unk0x00[0x124];
    unsigned char n124;                     // 0x124
};
struct Object_14078ABE0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14078B010
{
    char _unk0x00[0x124];
    unsigned char n124;                     // 0x124
};
struct Object_14078B010_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_14078B590
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    char _unk0x14;
    unsigned char n15;                      // 0x15
    short _unk0x16;
    void* _unk0x18[4];
};
struct Object_14078D210
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140F51940
{
    void* _unk0x00[448];
};
struct Result_140776D30
{
    const char* p00;                    // 0x00
};
struct Result_1407774A0
{
    const char* p00;                    // 0x00
};
struct Result_140777FF0
{
    const char* p00;                    // 0x00
};
struct Result_140778D80
{
    const char* p00;                    // 0x00
};
struct Result_140778F90
{
    const char* p00;                    // 0x00
};
struct String_140335510
{
    String_140335510(const String_140335510&);
    ~String_140335510();   // 0x0000000140335510
    void* _unk0x00[4];
};
struct Table_1407F3250
{
    void* _unk0x00[3];

    Table_1407F3250(std::initializer_list<Element_1408D0170>, void*);   // 0x0000000140768EF0
    // iblis: differs a list of elements is passed
    ~Table_1407F3250();   // 0x000000014076A100
    void* sub_0000000140790B60();   // 0x0000000140790B60
    void* sub_0000000140772C20();   // 0x0000000140772C20
    void* sub_00000001407838D0(void*, void*, void*);   // 0x00000001407838D0
    void sub_0000000140790BC0(Element_1408D0170&&);   // 0x0000000140790BC0
};
struct Table_1407F3250_in8A060
{
    void* _unk0x00[3];

    Table_1407F3250_in8A060(std::initializer_list<Element_1408D0170_in8A060>, void*);   // 0x0000000140768EF0
    // iblis: differs a list of elements is passed
    ~Table_1407F3250_in8A060();   // 0x000000014076A100
    void* sub_0000000140790B60();   // 0x0000000140790B60
    void* sub_0000000140772C20();   // 0x0000000140772C20
    void* sub_00000001407838D0(void*, void*, void*);   // 0x00000001407838D0
    void sub_0000000140790BC0(Element_1408D0170_in8A060&&);   // 0x0000000140790BC0
};
struct Test_1407731A0
{
    void* _unk0x00[3];
};
struct Test_140773410
{
    void* _unk0x00[3];
};
struct Test_1407736D0
{
    void* _unk0x00[3];
};
struct Value_140783CE0
{
    Value_140783CE0(const char*, String_140335510&);   // 0x0000000140783CE0
    Value_140783CE0(const Value_140783CE0&);
    long long _unk0x00[10];
};
struct Value_1407844E0
{
    Value_1407844E0(String_140335510&);   // 0x00000001407844E0
    Value_1407844E0(const Value_1407844E0&);
    long long _unk0x00[5];
};
struct Value_140784BA0
{
    Value_140784BA0(const char*);   // 0x0000000140784BA0
    Value_140784BA0(const Value_140784BA0&);
    long long _unk0x00[5];
};
struct Value_140784F20
{
    Value_140784F20(const char*);   // 0x0000000140784F20
    Value_140784F20(const Value_140784F20&);
    long long _unk0x00[5];
};
struct Value_140F54600
{
    Value_140F54600(void*);   // 0x0000000140F54600
    // iblis: differs a constructor
    ~Value_140F54600();   // 0x0000000140787B80
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[16];
};
struct sub_0000000149E8DDA0_Static
{
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    void* _unk0x00[1];
};
struct sub_0000000149E8DDA0_Static_in739C0
{
    sub_0000000149E8DDA0_Static_in739C0();   // 0x0000000140768F90
    ~sub_0000000149E8DDA0_Static_in739C0();   // 0x000000014076A100
    void* _unk0x00[3];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern Table_1407F3250 g_0000000149E8DDA0;   // 0x0000000149E8DDA0
// iblis: differs this file reads it as another type

namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000140768EF0(void*, std::initializer_list<Element_1403D49E0>, void*);   // 0x0000000140768EF0
// iblis: differs this file has another name for it
void sub_0000000140788B40(Name_14078A060* pName, String_140335510 tText, Options_140788B40* pOptions);   // 0x0000000140788B40

void sub_0000000140787CD0(Object_140787CD0* pArg1);
void sub_0000000140787DB0(Object_140787DB0* pArg1);
unsigned char sub_0000000140787E90(Object_140787E90_1* pArg1, Object_140787E90_2* pArg2);
void sub_0000000140788210(void** pArg1, void* pArg2, unsigned char nArg3);
bool sub_00000001407882F0(Object_1407882F0_1* pArg1);
void sub_0000000140788340(Object_140788340* pArg1);
unsigned char sub_0000000140788430(Object_140788430_1* pArg1, Object_140788430_2* pArg2);
void sub_00000001407887F0(void* pArg1);
void sub_0000000140788AA0(void* pArg1);
int sub_0000000140789720(int* pArg1);
void sub_00000001407897F0(Object_1407897F0* pArg1);
void sub_00000001407898B0(Object_1407898B0* pArg1);
int sub_0000000140789A20(void* pArg1);
int sub_0000000140789A40(Object_140789A40* pArg1);
bool sub_0000000140789D50(Object_140789D50_1* pArg1);
static void sub_000000014078A060(Name_14078A060* pName, String_140335510 tText);
void sub_000000014078A7F0(Object_14078A7F0_1* pArg1);
void sub_000000014078ABE0(Object_14078ABE0_1* pArg1);
void sub_000000014078ACF0(void* pArg1);
void sub_000000014078B010(Object_14078B010_1* pArg1);
void sub_000000014078B130(void* pArg1);
void sub_000000014078B590(void* pArg1);
void sub_000000014078D210(Object_14078D210* pArg1, void* pArg2);


// 0x00000001407731A0
void sub_00000001407731A0()
{
    const char* szName = "bvt_loadexist";
    int nCount = 0;
    void* pResult0;
    int nResult4;
    Test_1407731A0 tTest;
    unsigned char nAllocator;
    ((Class_1408155F0_Table_1407F3250*)(&tTest))->Table_1407F3250(std::initializer_list<Element_1408D0170>{
        Element_1408D0170(Object_1407774A0(sub_00000001407847F0(&pResult0, &szName)->p00), (void*)3000),
        Element_1408D0170(Object_1407779A0(Empty_1407779A0{}), (void*)3000),
        Element_1408D0170(Object_1407765D0(sub_0000000140784080(&szName, &nCount)), (void*)3000),
        Element_1408D0170(Object_140776810(Empty_140776810{}), (void*)3000),
        Element_1408D0170(Object_140776C20(*sub_0000000140784320(&nResult4, &nCount)), (void*)3000) }, sub_00000001407680E0(&nAllocator));
    sub_00000001408CD280(&tTest);
    ((sub_0000000149E8DDA0_Static*)(&tTest))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x0000000140773410
void sub_0000000140773410()
{
    const char* szName = "bvt_hardcore";
    int nCount = 0;
    void* pResult0;
    Test_140773410 tTest;
    unsigned char nAllocator;
    ((Class_1408155F0_Table_1407F3250_in73410*)(&tTest))->Table_1407F3250(std::initializer_list<Element_1408D0170_in73410>{
        Element_1408D0170_in73410(Object_140778D80(sub_0000000140785310(&pResult0, &szName)->p00), (void*)3000),
        Element_1408D0170_in73410(Object_140777AA0(Empty_140777AA0{}), (void*)3000),
        Element_1408D0170_in73410(Object_140776E50(sub_00000001407843B0(&szName, &nCount)), (void*)3000),
        Element_1408D0170_in73410(Object_140778650(Empty_140778650{}), (void*)3000),
        Element_1408D0170_in73410(Object_1407778A0(Empty_1407778A0{}), (void*)3000),
        Element_1408D0170_in73410(Object_140778210(Empty_140778210{}), (void*)3000) }, sub_00000001407680E0(&nAllocator));
    sub_00000001408CD2A0(&tTest, 1);
    ((sub_0000000149E8DDA0_Static*)(&tTest))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x00000001407736D0
void sub_00000001407736D0()
{
    const char* szName = "bvt_delete";
    int nCount = 0;
    void* pResult0;
    void* pResult4;
    void* pResult5;
    Test_1407736D0 tTest;
    unsigned char nAllocator;
    ((Class_1408155F0_Table_1407F3250_in736D0*)(&tTest))->Table_1407F3250(std::initializer_list<Element_1408D0170_in736D0>{
        Element_1408D0170_in736D0(Object_140777FF0(sub_0000000140784BE0(&pResult0, &szName)->p00), (void*)3000),
        Element_1408D0170_in736D0(Object_140778750(Empty_140778750{}), (void*)3000),
        Element_1408D0170_in736D0(Object_140778C70(sub_0000000140785290(&szName, &nCount)), (void*)3000),
        Element_1408D0170_in736D0(Object_140776A10(Empty_140776A10{}), (void*)3000),
        Element_1408D0170_in736D0(Object_140778F90(sub_0000000140785340(&pResult4, &szName)->p00), (void*)3000),
        Element_1408D0170_in736D0(Object_140776D30(sub_0000000140784380(&pResult5, &szName)->p00), Duration_1403430C0(6000, 0).sub_0000000140347B40()) }, sub_00000001407680E0(&nAllocator));
    sub_00000001408CD2A0(&tTest, 1);
    ((sub_0000000149E8DDA0_Static*)(&tTest))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x00000001407739C0
void sub_00000001407739C0()
{
    static sub_0000000149E8DDA0_Static_in739C0 s_t149E8DDA0;
    if (sub_0000000140790B20(&s_t149E8DDA0))
    {
        Buffer tLocal1;
        unsigned char nLocal2;
        sub_00000001403353E0(&tLocal1, (void const*)"bvtgameversion", (unsigned long long)sub_0000000140335370(&nLocal2));
        void* pLocal3;
        sub_00000001407848E0(&pLocal3, &tLocal1);
        void* pLocal4;
        sub_00000001407845B0(&pLocal4, &pLocal3);
        sub_0000000140789B40(&pLocal4, (void*)"data/playtest", 0);
        sub_0000000140789B40(&pLocal4, (void*)"data/playtest/bvttest_saves", 1);
        FreeBuffer(tLocal1);
    }
    sub_00000001408CD2A0(&s_t149E8DDA0, 1);
}

// 0x0000000140786290
void* sub_0000000140786290(Object_140786290* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n02 = 1;
    return pArg1;
}

// 0x00000001407862C0
void* sub_00000001407862C0(Object_1407862C0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = 0;
    pArg1->n10 = *(unsigned char*)gszEmptyAssertText;
    __stosb((unsigned char*)(&pArg1->n11), 0, 255);
    __stosb((unsigned char*)(&pArg1->n110), 0, 16);
    pArg1->n120 = 0;
    pArg1->n121 = 0;
    sub_0000000140786290((Object_140786290*)(&pArg1->n122));
    pArg1->n126 = 0;
    pArg1->n128 = 0;
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n140, 184, 16, (void(*)(void*))sub_000000014052EE80);
    __stosb((unsigned char*)(&pArg1->nCC0), 0, 64);
    __stosb((unsigned char*)(&pArg1->nD00), 0, 16);
    __stosb((unsigned char*)(&pArg1->nD10), 0, 16);
    __stosb((unsigned char*)(&pArg1->nD20), 0, 64);
    __stosb((unsigned char*)(&pArg1->nD60), 0, 64);
    pArg1->nDA0 = 0;
    __stosb((unsigned char*)(&pArg1->nDA4), 0, 16);
    __stosb((unsigned char*)(&pArg1->nDB4), 0, 32);
    __stosb((unsigned char*)(&pArg1->nDD4), 0, 16);
    __stosb((unsigned char*)(&pArg1->nDE4), 0, 4);
    __stosb((unsigned char*)(&pArg1->nDE8), 0, 8);
    sub_0000000140786540(&pArg1->nDE8);
    __stosb((unsigned char*)(&pArg1->nDF0), 0, 3);
    pArg1->nDF3 = 0;
    return pArg1;
}

// 0x0000000140787BD0
void sub_0000000140787BD0(Object_140787BD0* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n00, 184, 16, (void(*)(void*))(void*)FreeBuffer_140366EE0);
}

// 0x0000000140787CD0
void sub_0000000140787CD0(Object_140787CD0* pArg1)
{
    void* pLocal1 = sub_000000014033DC20(&pArg1->n28);
    void* pLocal2 = sub_000000014033DC20(&pArg1->n00);
    sub_00000001408CFC20(pLocal2, pLocal1);
    sub_00000001408CF2C0(sub_000000014033DC20(&pArg1->n00));
}

// 0x0000000140787DB0
void sub_0000000140787DB0(Object_140787DB0* pArg1)
{
    Object_140787DB0_1* pLocal1 = (Object_140787DB0_1*)sub_00000001408CF380(sub_000000014033DC20(&pArg1->n00));
    if (pLocal1 && pLocal1->n124 == (E8)1)
    {
        LogWrite("Bvt", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 289, "Converting from Classic to Expansion: %s", sub_000000014033DC20(&pArg1->n28));
        sub_00000001408CF660();
    }
}

// 0x0000000140787E90
unsigned char sub_0000000140787E90(Object_140787E90_1* pArg1, Object_140787E90_2* pArg2)
{
    Object_140787E90 tLocal1 = {};
    sub_0000000140783820(&tLocal1, *pArg1->p00);
    sub_0000000140340B70(&tLocal1, &pArg2->n30C);
    Object_140F51940 tLocal2;
    sub_00000001407862C0((Object_1407862C0*)(&tLocal2));
    if (!sub_0000000140F51980(&tLocal1, &tLocal2))
    {
        LogWrite((char const*)"\"BVT\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 204, (char const*)"Failed to load save data for: %s", &tLocal1);
        unsigned char nLocal3 = 1;
        sub_0000000140787BA0(&tLocal2);
        return nLocal3;
    }
    if (sub_0000000140F518D0(&tLocal2))
    {
        LogWrite((char const*)"\"BVT\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 212, (char const*)"Skipping ladder character: %s", &tLocal1);
        unsigned char nLocal4 = 1;
        sub_0000000140787BA0(&tLocal2);
        return nLocal4;
    }
    if (sub_0000000140F51940(&tLocal2))
    {
        LogWrite((char const*)"\"BVT\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 217, (char const*)"Skipping dead HC character: %s", &tLocal1);
        unsigned char nLocal5 = 1;
        sub_0000000140787BA0(&tLocal2);
        return nLocal5;
    }
    void* pLocal6 = pArg1->p08;
    Object_140787E90_3 tLocal7;
    Object_140787E90_3* pLocal8 = &tLocal7;
    int nLocal9;
    void* pLocal10 = sub_00000001403353E0(pLocal8, (void const*)(&tLocal1), (unsigned long long)sub_0000000140335370(&nLocal9));
    ((void(*)(void*, void*))sub_000000014078A060)(pLocal6, pLocal10);
    unsigned char nLocal11 = 1;
    sub_0000000140787BA0(&tLocal2);
    return nLocal11;
}

// 0x0000000140788210
void sub_0000000140788210(void** pArg1, void* pArg2, unsigned char nArg3)
{
    Object_140788210 tLocal1;
    Object_140788210* pLocal2 = &tLocal1;
    Object_140788210_1 tLocal3;
    void* pLocal4 = sub_0000000140776740(pLocal2, sub_0000000140784130(&tLocal3, &pArg2, *pArg1));
    void* pLocal5 = pArg2;
    ((void(*)(void*, void*, unsigned char, void*))sub_00000001419A8B80)(pLocal5, (void*)".*\\.d2s", nArg3, pLocal4);
}

// 0x00000001407882F0
bool sub_00000001407882F0(Object_1407882F0_1* pArg1)
{
    void* pLocal1 = &GetGlobalInitParams().realm;
    void* pLocal2 = sub_000000014033DC20(&pArg1->n00);
    return sub_0000000140F8E2D0(pLocal2, pLocal1);
}

// 0x0000000140788340
void sub_0000000140788340(Object_140788340* pArg1)
{
    sub_00000001408CFA80(pArg1->p00, pArg1->n08, 0, 0);
    sub_00000001408CF2C0(pArg1->p00);
}

// 0x0000000140788430
unsigned char sub_0000000140788430(Object_140788430_1* pArg1, Object_140788430_2* pArg2)
{
    Object_140788430 tLocal1 = {};
    sub_0000000140783820(&tLocal1, *pArg1->p00);
    sub_0000000140340B70(&tLocal1, &pArg2->n30C);
    Object_140F51940 tLocal2;
    sub_00000001407862C0((Object_1407862C0*)(&tLocal2));
    if (!sub_0000000140F51980(&tLocal1, &tLocal2))
    {
        LogWrite((char const*)"\"BVT\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 380, (char const*)"Failed to load save data for: %s", &tLocal1);
        unsigned char nLocal3 = 1;
        sub_0000000140787BA0(&tLocal2);
        return nLocal3;
    }
    if (sub_0000000140F518D0(&tLocal2))
    {
        LogWrite((char const*)"\"BVT\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 388, (char const*)"Skipping ladder character: %s", &tLocal1);
        unsigned char nLocal4 = 1;
        sub_0000000140787BA0(&tLocal2);
        return nLocal4;
    }
    if (sub_0000000140F51940(&tLocal2))
    {
        LogWrite((char const*)"\"BVT\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 393, (char const*)"Skipping dead HC character: %s", &tLocal1);
        unsigned char nLocal5 = 1;
        sub_0000000140787BA0(&tLocal2);
        return nLocal5;
    }
    void* pLocal6 = pArg1->p08;
    Object_140788430_3 tLocal7;
    Object_140788430_3* pLocal8 = &tLocal7;
    int nLocal9;
    void* pLocal10 = sub_00000001403353E0(pLocal8, (void const*)(&tLocal1), (unsigned long long)sub_0000000140335370(&nLocal9));
    ((void(*)(void*, void*, void*))sub_0000000140788B40)(pLocal6, pLocal10, &tLocal2);
    unsigned char nLocal11 = 1;
    sub_0000000140787BA0(&tLocal2);
    return nLocal11;
}

// 0x00000001407887F0
void sub_00000001407887F0(void* pArg1)
{
    if (sub_0000000140336690())
    {
        sub_000000014059D430(1);
        return;
    }
    void* pLocal1 = UISystem::GetPanel("CharacterSelectPanel");
    void* pLocal2 = sub_00000001406A2C30(pLocal1, (void*)"DeleteCharacter");
    ((Interface_1407887F0*)pLocal2)->vf24();
}

// 0x0000000140788AA0
void sub_0000000140788AA0(void* pArg1)
{
    sub_00000001408CF500(0);
}

struct String_140335510_in88B40
{
    String_140335510_in88B40(const String_140335510_in88B40&);
    ~String_140335510_in88B40();   // 0x0000000140335510
    void* _unk0x00[4];
};
struct Name_14078A060_in88B40
{
    const char* p00;                    // 0x00
};
enum class Mode_140788B40 : unsigned char
{
    kFull = 1
};
struct Options_140788B40
{
    char _unk0x00[0x124];
    Mode_140788B40 n124;                // 0x124
};
struct Value_140784040
{
    Value_140784040(const char*);   // 0x0000000140784040
    Value_140784040(const Value_140784040&);
    long long _unk0x00[5];
};
struct Object_1407764A0
{
    Object_1407764A0(Value_140784040);   // 0x00000001407764A0
    Object_1407764A0(const Object_1407764A0&);
    void* _unk0x00[5];
};
struct Empty_140778430 {};
struct Object_140778430
{
    Object_140778430(Empty_140778430);   // 0x0000000140778430
    Object_140778430(const Object_140778430&);
    void* _unk0x00[5];
};
struct Value_140784780
{
    Value_140784780(const char*, String_140335510_in88B40&);   // 0x0000000140784780
    Value_140784780(const Value_140784780&);
    long long _unk0x00[10];
};
struct Object_140777380
{
    Object_140777380(Value_140784780);   // 0x0000000140777380
    Object_140777380(const Object_140777380&);
    void* _unk0x00[5];
};
struct Empty_140776B10 {};
struct Object_140776B10
{
    Object_140776B10(Empty_140776B10);   // 0x0000000140776B10
    Object_140776B10(const Object_140776B10&);
    void* _unk0x00[5];
};
struct Empty_140777170 {};
struct Object_140777170
{
    Object_140777170(Empty_140777170);   // 0x0000000140777170
    Object_140777170(const Object_140777170&);
    void* _unk0x00[5];
};
struct Empty_140776910 {};
struct Object_140776910
{
    Object_140776910(Empty_140776910);   // 0x0000000140776910
    Object_140776910(const Object_140776910&);
    void* _unk0x00[5];
};
struct Empty_1407777A0 {};
struct Object_1407777A0
{
    Object_1407777A0(Empty_1407777A0);   // 0x00000001407777A0
    Object_1407777A0(const Object_1407777A0&);
    void* _unk0x00[5];
};
struct Value_140783E60
{
    Value_140783E60(const char*, String_140335510_in88B40&);   // 0x0000000140783E60
    Value_140783E60(const Value_140783E60&);
    long long _unk0x00[10];
};
struct Object_140776240
{
    Object_140776240(Value_140783E60);   // 0x0000000140776240
    Object_140776240(const Object_140776240&);
    void* _unk0x00[5];
};
struct Empty_140779090 {};
struct Object_140779090
{
    Object_140779090(Empty_140779090);   // 0x0000000140779090
    Object_140779090(const Object_140779090&);
    void* _unk0x00[5];
};
struct Empty_140777DC0 {};
struct Object_140777DC0
{
    Object_140777DC0(Empty_140777DC0);   // 0x0000000140777DC0
    Object_140777DC0(const Object_140777DC0&);
    void* _unk0x00[5];
};
struct Empty_140777CC0 {};
struct Object_140777CC0
{
    Object_140777CC0(Empty_140777CC0);   // 0x0000000140777CC0
    Object_140777CC0(const Object_140777CC0&);
    void* _unk0x00[5];
};
struct Empty_140778E80 {};
struct Object_140778E80
{
    Object_140778E80(Empty_140778E80);   // 0x0000000140778E80
    Object_140778E80(const Object_140778E80&);
    void* _unk0x00[5];
};
struct Value_1407850D0
{
    Value_1407850D0(const char*, String_140335510_in88B40&);   // 0x00000001407850D0
    Value_1407850D0(const Value_1407850D0&);
    long long _unk0x00[10];
};
struct Object_140778540
{
    Object_140778540(Value_1407850D0);   // 0x0000000140778540
    Object_140778540(const Object_140778540&);
    void* _unk0x00[5];
};
struct Empty_140777270 {};
struct Object_140777270
{
    Object_140777270(Empty_140777270);   // 0x0000000140777270
    Object_140777270(const Object_140777270&);
    void* _unk0x00[5];
};
struct Empty_1407775A0 {};
struct Object_1407775A0
{
    Object_1407775A0(Empty_1407775A0);   // 0x00000001407775A0
    Object_1407775A0(const Object_1407775A0&);
    void* _unk0x00[5];
};
struct Empty_140778950 {};
struct Object_140778950
{
    Object_140778950(Empty_140778950);   // 0x0000000140778950
    Object_140778950(const Object_140778950&);
    void* _unk0x00[5];
};
struct Value_140784D20
{
    Value_140784D20(const char*, String_140335510_in88B40&);   // 0x0000000140784D20
    Value_140784D20(const Value_140784D20&);
    long long _unk0x00[10];
};
struct Object_140778100
{
    Object_140778100(Value_140784D20);   // 0x0000000140778100
    Object_140778100(const Object_140778100&);
    void* _unk0x00[5];
};
struct Value_140784A50
{
    Value_140784A50(const char*);   // 0x0000000140784A50
    Value_140784A50(const Value_140784A50&);
    long long _unk0x00[5];
};
struct Object_140777BB0
{
    Object_140777BB0(Value_140784A50);   // 0x0000000140777BB0
    Object_140777BB0(const Object_140777BB0&);
    void* _unk0x00[5];
};
struct Element_1408D0170_in88B40
{
    Element_1408D0170_in88B40(Object_1407764A0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140778430, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140777380, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140776B10, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140777170, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140776910, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_1407777A0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140776240, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140779090, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140777DC0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140777CC0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140778E80, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140778540, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140777270, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_1407775A0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140778950, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140778100, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140777BB0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170_in88B40();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Table_1407F3250_in88B40
{
    Table_1407F3250_in88B40(std::initializer_list<Element_1408D0170_in88B40>, void*);   // 0x0000000140768EF0
    // iblis: differs a list of elements is passed
    ~Table_1407F3250_in88B40();   // 0x000000014076A100
    void* sub_0000000140790B60();   // 0x0000000140790B60
    void* sub_0000000140772C20();   // 0x0000000140772C20
    void* sub_00000001407838D0(void*, void*, void*);   // 0x00000001407838D0
    void sub_0000000140790BC0(Element_1408D0170_in88B40&&);   // 0x0000000140790BC0
    void* _unk0x00[3];
};
void* Allocator_1407F3250(void*);   // 0x00000001407680E0
extern Table_1407F3250_in88B40 g_0000000149E8DDC0;   // 0x0000000149E8DDC0
// iblis: differs its types are the ones of the function below

// 0x0000000140788B40
void sub_0000000140788B40(Name_14078A060_in88B40* pName, String_140335510_in88B40 tText, Options_140788B40* pOptions)
{
    {
        unsigned char nAllocator;
        Table_1407F3250_in88B40 tSteps(std::initializer_list<Element_1408D0170_in88B40>{
            Element_1408D0170_in88B40(Object_1407764A0(Value_140784040(pName->p00)), (void*)3000),
            Element_1408D0170_in88B40(Object_140778430(Empty_140778430{}), (void*)3000),
            Element_1408D0170_in88B40(Object_140777380(Value_140784780(pName->p00, tText)), (void*)3000),
            Element_1408D0170_in88B40(Object_140776B10(Empty_140776B10{}), (void*)3000),
            Element_1408D0170_in88B40(Object_140777170(Empty_140777170{}), (void*)3000),
            Element_1408D0170_in88B40(Object_140776910(Empty_140776910{}), (void*)3000) }, Allocator_1407F3250(&nAllocator));
        g_0000000149E8DDC0.sub_00000001407838D0(g_0000000149E8DDC0.sub_0000000140790B60(), tSteps.sub_0000000140772C20(), tSteps.sub_0000000140790B60());
    }
    if (pOptions->n124 == Mode_140788B40::kFull)
    {
        unsigned char nAllocator;
        Table_1407F3250_in88B40 tSteps(std::initializer_list<Element_1408D0170_in88B40>{
            Element_1408D0170_in88B40(Object_1407777A0(Empty_1407777A0{}), (void*)3000),
            Element_1408D0170_in88B40(Object_140776240(Value_140783E60(pName->p00, tText)), (void*)3000),
            Element_1408D0170_in88B40(Object_140779090(Empty_140779090{}), (void*)3000),
            Element_1408D0170_in88B40(Object_140777DC0(Empty_140777DC0{}), (void*)3000),
            Element_1408D0170_in88B40(Object_140777CC0(Empty_140777CC0{}), (void*)3000) }, Allocator_1407F3250(&nAllocator));
        g_0000000149E8DDC0.sub_00000001407838D0(g_0000000149E8DDC0.sub_0000000140790B60(), tSteps.sub_0000000140772C20(), tSteps.sub_0000000140790B60());
    }
    {
        unsigned char nAllocator;
        Table_1407F3250_in88B40 tSteps(std::initializer_list<Element_1408D0170_in88B40>{
            Element_1408D0170_in88B40(Object_140778E80(Empty_140778E80{}), (void*)3000),
            Element_1408D0170_in88B40(Object_140778540(Value_1407850D0(pName->p00, tText)), (void*)3000),
            Element_1408D0170_in88B40(Object_140777270(Empty_140777270{}), (void*)3000),
            Element_1408D0170_in88B40(Object_1407775A0(Empty_1407775A0{}), (void*)3000),
            Element_1408D0170_in88B40(Object_140778950(Empty_140778950{}), (void*)3000) }, Allocator_1407F3250(&nAllocator));
        g_0000000149E8DDC0.sub_00000001407838D0(g_0000000149E8DDC0.sub_0000000140790B60(), tSteps.sub_0000000140772C20(), tSteps.sub_0000000140790B60());
    }
    g_0000000149E8DDC0.sub_0000000140790BC0(Element_1408D0170_in88B40(Object_140778100(Value_140784D20(pName->p00, tText)), (void*)3000));
    g_0000000149E8DDC0.sub_0000000140790BC0(Element_1408D0170_in88B40(Object_140777BB0(Value_140784A50(pName->p00)), (void*)3000));
}

// 0x0000000140789720
int sub_0000000140789720(int* pArg1)
{
    return ((int(*)(int))sub_00000001408CF8D0)(*pArg1);
}

// 0x00000001407897F0
void sub_00000001407897F0(Object_1407897F0* pArg1)
{
#line 138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
    BC_ASSERT_TEXT(!sub_0000000140790B80((void*)&(const Value_140F54600&)Value_140F54600(pArg1->p00)), "!FrontEndCharacter::Interface::GetCharacterIndexByName(characterName).has_value()");
}

// 0x00000001407898B0
void sub_00000001407898B0(Object_1407898B0* pArg1)
{
    sub_00000001408CFA80(pArg1->p00, pArg1->n08, 1, 1);
    sub_00000001408CF2C0(pArg1->p00);
}

// 0x0000000140789A20
int sub_0000000140789A20(void* pArg1)
{
    return ((int(*)(int))sub_00000001408CF780)(1);
}

// 0x0000000140789A40
int sub_0000000140789A40(Object_140789A40* pArg1)
{
    if (0 != 0)
        sub_0000000140781A80(&pArg1->n00);
    return ((int(*)())sub_00000001408CF9E0)();
}

// 0x0000000140789D50
bool sub_0000000140789D50(Object_140789D50_1* pArg1)
{
    void* pLocal1 = &GetGlobalInitParams().realm;
    void* pLocal2 = pArg1->p00;
    return sub_0000000140F8E2D0(pLocal2, pLocal1);
}

// 0x000000014078A060
static void sub_000000014078A060(Name_14078A060* pName, String_140335510 tText)
{
    unsigned char nAllocator;
    Table_1407F3250_in8A060 tSteps(std::initializer_list<Element_1408D0170_in8A060>{
        Element_1408D0170_in8A060(Object_140777ED0(Value_140784BA0(pName->p00)), (void*)3000),
        Element_1408D0170_in8A060(Object_140776F50(Empty_140776F50{}), (void*)3000),
        Element_1408D0170_in8A060(Object_140776120(Value_140783CE0(pName->p00, tText)), (void*)3000),
        Element_1408D0170_in8A060(Object_1407776A0(Empty_1407776A0{}), (void*)3000),
        Element_1408D0170_in8A060(Object_140777060(Value_1407844E0(tText)), (void*)3000),
        Element_1408D0170_in8A060(Object_140778850(Empty_140778850{}), (void*)3000),
        Element_1408D0170_in8A060(Object_140778320(Value_140784F20(pName->p00)), (void*)3000) }, sub_00000001407680E0(&nAllocator));
    g_0000000149E8DDA0.sub_00000001407838D0(g_0000000149E8DDA0.sub_0000000140790B60(), tSteps.sub_0000000140772C20(), tSteps.sub_0000000140790B60());
}

// 0x000000014078A7F0
void sub_000000014078A7F0(Object_14078A7F0_1* pArg1)
{
    void* pLocal1 = SaveSystem::Get();
    sub_00000001419CFBB0((Object_1419CFBB0*)pLocal1, 0);
    void* pLocal2 = &GetGlobalInitParams().realm;
    void* pLocal3 = sub_000000014033DC20(&pArg1->n00);
    sub_0000000140F8E2D0(pLocal3, pLocal2);
    void* pLocal4 = SaveSystem::Get();
    sub_00000001419CFBB0((Object_1419CFBB0*)pLocal4, 0);
}

// 0x000000014078ABE0
void sub_000000014078ABE0(Object_14078ABE0_1* pArg1)
{
    Object_14078ABE0* pLocal1 = (Object_14078ABE0*)sub_00000001408CF380(sub_000000014033DC20(&pArg1->n00));
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
    BC_ASSERT_TEXT(!pLocal1 || Byte(pLocal1->n124) == Byte(3), "character->charVersionInfo.gameVersion == GameVersion::Garden");
}

// 0x000000014078ACF0
void sub_000000014078ACF0(void* pArg1)
{
    void* pLocal1 = UISystem::GetPanel("DismissableModal");
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
    BC_ASSERT_TEXT(pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1), "deceasedHardcoreModal && deceasedHardcoreModal->GetVisible()");
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
    BC_ASSERT_TEXT(!UnitGetControl(UnitGetControlIndex()), "!UnitGetControl()");
}

// 0x000000014078B010
void sub_000000014078B010(Object_14078B010_1* pArg1)
{
    Object_14078B010* pLocal1 = (Object_14078B010*)sub_00000001408CF380(sub_000000014033DC20(&pArg1->n00));
    if (pLocal1)
    {
        if (Byte(pLocal1->n124) == Byte(2))
        {
            LogWrite((char const*)"Bvt", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 322, (char const*)"Converting from Expansion to Garden: %s", sub_000000014033DC20(&pArg1->n28));
            sub_00000001408CF660();
            return;
        }
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
        BC_ASSERT_TEXT(Byte(pLocal1->n124) == Byte(3), "character->charVersionInfo.gameVersion == GameVersion::Garden");
    }
}

// 0x000000014078B130
void sub_000000014078B130(void* pArg1)
{
    if (sub_0000000140336690())
        sub_000000014059D430(2);
}

// 0x000000014078B590
void sub_000000014078B590(void* pArg1)
{
    Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel("DeleteCharacterModal");
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
    BC_ASSERT_TEXT(pLocal1 && sub_000000014038FF10(pLocal1), "deleteCharacterModal && deleteCharacterModal->GetVisible()");
    Object_14078B590 tLocal2 = {};
    if (sub_0000000140336690())
    {
        tLocal2.n10 = 0;
        Object_140356B90 tLocal3;
        void* pLocal4 = sub_0000000140355A80(&tLocal3, D2UINameStrc("InputMessage", 12), D2UINameStrc("ControllerActionBegin", 21));
        UISystem::Broadcast(sub_00000001405B5AC0(pLocal4, &tLocal2));
        sub_0000000140356B90(&tLocal3);
        return;
    }
    tLocal2.n10 = 13;
    tLocal2.n15 = 0;
    Object_140356B90 tLocal5;
    void* pLocal6 = sub_0000000140355A80(&tLocal5, D2UINameStrc("InputMessage", 12), D2UINameStrc("KeyDown", 7));
    UISystem::Broadcast(sub_00000001405B5AC0(pLocal6, &tLocal2));
    sub_0000000140356B90(&tLocal5);
}

// 0x000000014078D210
void sub_000000014078D210(Object_14078D210* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0x58, pArg2);
    void* pLocal2 = sub_000000014078E990(&pArg1->n08);
    sub_0000000140774210(pLocal1, pLocal2);
}

