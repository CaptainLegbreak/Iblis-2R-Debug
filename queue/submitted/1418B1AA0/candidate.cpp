// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418240E0;
struct Object_1418D1440;
struct Object_1418B1AA0;
struct Object_1418B1AA0_1;
struct Text11;
struct Text6;
struct Element_141873730
{
    Element_141873730(const Text6*, int, int, int, int);   // 0x0000000141873730
    Element_141873730(const Text11*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    void* _unk0x00[3];
};
struct Object_1418B1AA0
{
    long long _unk0x00[4];
};
struct Object_1418B1AA0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
};

extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
int sub_0000000141872EF0(void*);   // 0x0000000141872EF0
void* sub_00000001418B1DE0(void*);   // 0x00000001418B1DE0

// 0x00000001418B1AA0
void* sub_00000001418B1AA0(void* pArg1)
{
    static Element_141873730 s_t14ADD8950[] = { Element_141873730((const Text6*)"trees", 48, 4, 18, 3), Element_141873730((const Text11*)"proxyCount", 208, 4) };
    int nLocal1 = 19;
    Object_1418B1AA0_1* pLocal2 = (Object_1418B1AA0_1*)((Object_1418B1AA0*)g_000000014ADD8FD0 + nLocal1);
    pLocal2->p18 = (void*)sub_00000001418B1DE0;
    pLocal2->n14 = sub_0000000141872EF0(&s_t14ADD8950);
    pLocal2->p08 = &s_t14ADD8950;
    pLocal2->n10 = 216;
    pLocal2->p00 = (void*)"dmBroadPhase";
    return pArg1;
}
