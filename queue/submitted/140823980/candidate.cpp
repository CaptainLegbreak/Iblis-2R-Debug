// iblis: std:c++17
// Part of the game's build verification tests: a list of steps, each a function and how long it may take.
#include <initializer_list>

struct Duration_1408241A0
{
    Duration_1408241A0(const int&, int);   // 0x00000001408241A0
    void* _unk0x00;
};
struct Until_140826720
{
    Until_140826720(const Duration_1408241A0&);   // 0x0000000140826720
    long long _unk0x00;
};
struct Until_140344E70
{
    Until_140344E70(const Until_140826720&);   // 0x0000000140344E70
    Until_140344E70(const Until_140344E70&);
    long long _unk0x00[1];
};
struct Capture_140826C00
{
    Capture_140826C00();
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1408244B0
{
    Object_1408244B0(Capture_140826C00);   // 0x00000001408244B0
    Object_1408244B0(const Object_1408244B0&);
    void* _unk0x00[5];
};
struct Object_1408245C0
{
    Object_1408245C0(int);   // 0x00000001408245C0
    Object_1408245C0(const Object_1408245C0&);
    void* _unk0x00[5];
};
struct Object_140824280
{
    Object_140824280(int);   // 0x0000000140824280
    Object_140824280(const Object_140824280&);
    void* _unk0x00[5];
};
struct Value_140826B70
{
    Value_140826B70(const Until_140826720&, int*);   // 0x0000000140826B70
    Value_140826B70(const Value_140826B70&);
    long long _unk0x00[2];
};
struct Object_140824390
{
    Object_140824390(Value_140826B70);   // 0x0000000140824390
    Object_140824390(const Object_140824390&);
    void* _unk0x00[5];
};
struct Step_1408DC090
{
    Step_1408DC090(Object_1408244B0, int);   // 0x00000001408DC090
    // iblis: differs a constructor
    Step_1408DC090(Object_1408245C0, int);   // 0x00000001408DC090
    // iblis: differs a constructor
    Step_1408DC090(Object_140824280, Until_140344E70);   // 0x00000001408DC1E0
    // iblis: differs a constructor
    Step_1408DC090(Object_140824390, int);   // 0x00000001408DC090
    // iblis: differs a constructor
    ~Step_1408DC090();   // 0x0000000140827370
    void* _unk0x00;
    char _unk0x08[32];
};
struct Steps_140827010
{
    Steps_140827010(std::initializer_list<Step_1408DC090>, void*);   // 0x0000000140827010
    // iblis: differs a list of elements is passed
    ~Steps_140827010();   // 0x00000001408273A0
    void* _unk0x00[3];
};
Capture_140826C00 sub_0000000140826C00(int*, bool*, int*);   // 0x0000000140826C00
int* sub_0000000140826C60(void*, int*);   // 0x0000000140826C60
int* sub_00000001408269F0(void*, int*);   // 0x00000001408269F0
void* sub_0000000140826D10(void*);   // 0x0000000140826D10
Step_1408DC090 sub_00000001408D0240(int);   // 0x00000001408D0240
// iblis: differs it hands back an object
void sub_00000001408DC2F0(void*);   // 0x00000001408DC2F0

// 0x0000000140823980
void sub_0000000140823980(int nTest, int nArg2, bool bLast)
{
    int nFrames = 47;
    Until_140826720 tUntil(Duration_1408241A0(60, 0));
    int nR1;
    int nR2;
    unsigned char nAllocator;
    Steps_140827010 tSteps(std::initializer_list<Step_1408DC090>{
        sub_00000001408D0240(1),
        Step_1408DC090(Object_1408244B0(sub_0000000140826C00(&nFrames, &bLast, &nTest)), 3000),
        Step_1408DC090(Object_1408245C0(*sub_0000000140826C60(&nR1, &nFrames)), 3000),
        Step_1408DC090(Object_140824280(*sub_00000001408269F0(&nR2, &nFrames)), Until_140344E70(tUntil)),
        Step_1408DC090(Object_140824390(Value_140826B70(tUntil, &nArg2)), 100) }, sub_0000000140826D10(&nAllocator));
    sub_00000001408DC2F0(&tSteps);
}
