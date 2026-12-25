// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418240E0;
struct Object_1418D1440;
struct Object_1418A4350;
struct Object_1418A4350_1;
struct Text11;
struct Text12;
struct Text13;
struct Text15;
struct Text7;
struct Element_141873730
{
    Element_141873730(const Text7*, int, int, int, int);   // 0x0000000141873730
    Element_141873730(const Text7*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_141873730(const Text15*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_141873730(const Text13*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_141873730(const Text12*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_141873730(const Text11*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    void* _unk0x00[3];
};
struct Object_1418A4350
{
    long long _unk0x00[4];
};
struct Object_1418A4350_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
};

extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
int sub_00000001418A3CF0(void*);   // 0x00000001418A3CF0
void sub_00000001418A52B0(void*);   // 0x00000001418A52B0

// 0x00000001418A4350
void* sub_00000001418A4350(void* pArg1)
{
    static Element_141873730 s_t14ADD8520[] = { Element_141873730((const Text7*)"points", 0, 4, 31, 3), Element_141873730((const Text7*)"normal", 192, 10), Element_141873730((const Text15*)"tangentImpulse", 208, 10), Element_141873730((const Text15*)"rollingImpulse", 224, 10), Element_141873730((const Text13*)"twistImpulse", 240, 9), Element_141873730((const Text12*)"materialIdB", 244, 6), Element_141873730((const Text11*)"pointCount", 246, 3) };
    int nLocal1 = 32;
    Object_1418A4350_1* pLocal2 = (Object_1418A4350_1*)((Object_1418A4350*)g_000000014ADD8FD0 + nLocal1);
    pLocal2->p18 = (void*)sub_00000001418A52B0;
    pLocal2->n14 = sub_00000001418A3CF0(&s_t14ADD8520);
    pLocal2->p08 = &s_t14ADD8520;
    pLocal2->n10 = 256;
    pLocal2->p00 = (void*)"dmManifold";
    return pArg1;
}
