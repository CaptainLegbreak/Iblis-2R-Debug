// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418240E0;
struct Object_1418D1440;
struct Object_14188B100;
struct Object_14188B100_1;
struct Element_1418240E0
{
    Element_1418240E0(const char*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    void* _unk0x00[3];
};
struct Object_14188B100
{
    long long _unk0x00[4];
};
struct Object_14188B100_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
};

extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
int sub_0000000141847F10(void*);   // 0x0000000141847F10
float sub_000000014188B6B0(void*);   // 0x000000014188B6B0

// 0x000000014188B100
void* sub_000000014188B100(void* pArg1)
{
    static Element_1418240E0 s_t14ADD8400[] = { Element_1418240E0("m_p1", 0, 10), Element_1418240E0("m_p2", 16, 10), Element_1418240E0("m_radius", 32, 9) };
    int nLocal1 = 26;
    Object_14188B100_1* pLocal2 = (Object_14188B100_1*)((Object_14188B100*)g_000000014ADD8FD0 + nLocal1);
    pLocal2->p18 = (void*)sub_000000014188B6B0;
    pLocal2->n14 = sub_0000000141847F10(&s_t14ADD8400);
    pLocal2->p08 = &s_t14ADD8400;
    pLocal2->n10 = 48;
    pLocal2->p00 = (void*)"dmCapsule";
    return pArg1;
}
