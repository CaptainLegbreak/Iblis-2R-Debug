// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418240E0;
struct Object_1418D1440;
struct Object_1418A3E80;
struct Object_1418A3E80_1;
struct Text10;
struct Text11;
struct Text12;
struct Text18;
struct Text5;
struct Text6;
struct Text8;
struct Text9;
struct Element_1418240E0
{
    Element_1418240E0(const Text6*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text6*, int, int, int, int);   // 0x0000000141873730
    Element_1418240E0(const Text10*, int, int, int, int);   // 0x0000000141873730
    Element_1418240E0(const Text9*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text12*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text18*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text11*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text5*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_1418240E0(const Text8*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    void* _unk0x00[3];
};
struct Object_1418A3E80
{
    long long _unk0x00[4];
};
struct Object_1418A3E80_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
};

extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
int sub_00000001418A3D00(void*);   // 0x00000001418A3D00
void sub_00000001418A5240(void*);   // 0x00000001418A5240

// 0x00000001418A3E80
void* sub_00000001418A3E80(void* pArg1)
{
    static Element_1418240E0 s_t14ADD8650[] = { Element_1418240E0((const Text6*)"index", 12, 4), Element_1418240E0((const Text6*)"edges", 20, 2, 33, 3), Element_1418240E0((const Text10*)"manifolds", 48, 56, 32, 2), Element_1418240E0((const Text9*)"subIndex", 60, 4), Element_1418240E0((const Text9*)"friction", 64, 9), Element_1418240E0((const Text12*)"restitution", 68, 9), Element_1418240E0((const Text18*)"rollingResistance", 72, 9), Element_1418240E0((const Text11*)"awakeIndex", 76, 4), Element_1418240E0((const Text5*)"type", 80, 5), Element_1418240E0((const Text8*)"isSolid", 81, 1), Element_1418240E0((const Text11*)"isTouching", 82, 1) };
    int nLocal1 = 34;
    Object_1418A3E80_1* pLocal2 = (Object_1418A3E80_1*)((Object_1418A3E80*)g_000000014ADD8FD0 + nLocal1);
    pLocal2->p18 = (void*)sub_00000001418A5240;
    pLocal2->n14 = sub_00000001418A3D00(&s_t14ADD8650);
    pLocal2->p08 = &s_t14ADD8650;
    pLocal2->n10 = 88;
    pLocal2->p00 = (void*)"dmContact";
    return pArg1;
}
