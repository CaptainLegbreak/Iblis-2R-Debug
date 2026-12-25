// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418240E0;
struct Object_1418D1440;
struct Object_1418AD9E0;
struct Object_1418AD9E0_1;
struct Text11;
struct Text5;
struct Text6;
struct Text9;
struct Element_141873730
{
    Element_141873730(const Text6*, int, int, int, int);   // 0x0000000141873730
    Element_141873730(const Text9*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_141873730(const Text6*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_141873730(const Text5*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    Element_141873730(const Text11*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    void* _unk0x00[3];
};
struct Object_1418AD9E0
{
    long long _unk0x00[4];
};
struct Object_1418AD9E0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
};

extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
int sub_00000001418A3CF0(void*);   // 0x00000001418A3CF0
void* sub_00000001418AF400(void*);   // 0x00000001418AF400

// 0x00000001418AD9E0
void* sub_00000001418AD9E0(void* pArg1)
{
    static Element_141873730 s_t14ADD8870[] = { Element_141873730((const Text6*)"nodes", 0, 8, 17, 1), Element_141873730((const Text9*)"capacity", 8, 4), Element_141873730((const Text6*)"count", 12, 4), Element_141873730((const Text9*)"freeList", 16, 4), Element_141873730((const Text5*)"root", 20, 4), Element_141873730((const Text11*)"proxyCount", 24, 4), Element_141873730((const Text5*)"path", 28, 4) };
    int nLocal1 = 18;
    Object_1418AD9E0_1* pLocal2 = (Object_1418AD9E0_1*)((Object_1418AD9E0*)g_000000014ADD8FD0 + nLocal1);
    pLocal2->p18 = (void*)sub_00000001418AF400;
    pLocal2->n14 = sub_00000001418A3CF0(&s_t14ADD8870);
    pLocal2->p08 = &s_t14ADD8870;
    pLocal2->n10 = 40;
    pLocal2->p00 = (void*)"dmDynamicTree";
    return pArg1;
}
