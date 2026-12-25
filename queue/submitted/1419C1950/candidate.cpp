// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419C1950;
struct Object_1419C1950_1;
struct Object_1419C1950_2;
struct Object_1419C1950_3;
struct Object_1419C1950_4;
struct Object_1419C1950_5;
struct Object_1419C1950_6;
struct Object_1419C1950
{
    void* _unk0x00[1];
    Object_1419C1950_3* p08;            // 0x08
    Object_1419C1950_4* p10;            // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1419C1950_1
{
    Object_1419C1950_2* p00;            // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1419C1950_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1419C1950_3
{
    Object_1419C1950_6* p00;            // 0x00
};
struct Object_1419C1950_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1419C1950_5
{
    long long _unk0x00[4];
};
struct Object_1419C1950_6
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_00000001419C3CF0(void*);   // 0x00000001419C3CF0
namespace std { namespace _Lockit { 
void _Lockit(void*, int);   // 0x00000001439F3860
}}
void Library_1439F39E0(void*);   // 0x00000001439F39E0
// iblis: differs a member of the C++ library whose name can't be written here

// 0x00000001419C1950
void sub_00000001419C1950(Object_1419C1950_1* pArg1, unsigned long long nArg2, unsigned long long nArg3)
{
    Object_1419C1950 tLocal1;
    std::_Lockit::_Lockit(&tLocal1, 3);
    tLocal1.p20 = sub_00000001419C3CF0(&pArg1->n08);
    tLocal1.p08 = (Object_1419C1950_3*)(&pArg1->p00->n08);
    while (tLocal1.p08->p00)
    {
        tLocal1.p10 = (Object_1419C1950_4*)tLocal1.p08->p00;
        tLocal1.p18 = (Object_1419C1950_5*)tLocal1.p10->p18 + (((long long)((char*)tLocal1.p10->p10 - (char*)tLocal1.p20) >> 2));
        if (tLocal1.p18 < (void*)nArg2 || (void*)nArg3 < tLocal1.p18)
        {
            tLocal1.p08 = (Object_1419C1950_3*)(&tLocal1.p08->p00->p08);
        }
        else
        {
            tLocal1.p08->p00->p00 = 0;
            tLocal1.p08->p00 = (Object_1419C1950_6*)tLocal1.p08->p00->p08;
        }
    }
    Library_1439F39E0(&tLocal1);
}
