// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418240E0;
struct Object_1418D1440;
struct Object_141873A90;
struct Object_141873A90_1;
struct Element_1418240E0
{
    Element_1418240E0(const char*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    void* _unk0x00[3];
};
struct Object_141873A90
{
    long long _unk0x00[4];
};
struct Object_141873A90_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
};

extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
int sub_0000000141872F10(void*);   // 0x0000000141872F10
void sub_0000000141877620(void*);   // 0x0000000141877620

// 0x0000000141873A90
void* sub_0000000141873A90(void* pArg1)
{
    static Element_1418240E0 s_t14ADD7E80[] = { Element_1418240E0("center", 0, 10), Element_1418240E0("quaternion", 16, 10), Element_1418240E0("localCenter", 32, 10), Element_1418240E0("center0", 48, 10), Element_1418240E0("quaternion0", 64, 10), Element_1418240E0("alpha0", 80, 10) };
    int nLocal1 = 15;
    Object_141873A90_1* pLocal2 = (Object_141873A90_1*)((Object_141873A90*)g_000000014ADD8FD0 + nLocal1);
    pLocal2->p18 = (void*)sub_0000000141877620;
    pLocal2->n14 = sub_0000000141872F10(&s_t14ADD7E80);
    pLocal2->p08 = &s_t14ADD7E80;
    pLocal2->n10 = 96;
    pLocal2->p00 = (void*)"dmSweep";
    return pArg1;
}
