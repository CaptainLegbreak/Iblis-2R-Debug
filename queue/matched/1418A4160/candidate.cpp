// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418240E0;
struct Object_1418D1440;
struct Object_1418A4160;
struct Object_1418A4160_1;
struct Element_1418240E0
{
    Element_1418240E0(const char*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    void* _unk0x00[3];
};
struct Object_1418A4160
{
    long long _unk0x00[4];
};
struct Object_1418A4160_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
};

extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
int sub_0000000141872F10(void*);   // 0x0000000141872F10
void sub_00000001418A5280(void*);   // 0x00000001418A5280

// 0x00000001418A4160
void* sub_00000001418A4160(void* pArg1)
{
    static Element_1418240E0 s_t14ADD8470[] = { Element_1418240E0("point", 0, 10), Element_1418240E0("key", 16, 8), Element_1418240E0("separation", 24, 9), Element_1418240E0("normalImpulse", 28, 9), Element_1418240E0("materialA", 32, 6), Element_1418240E0("isNew", 34, 3) };
    int nLocal1 = 31;
    Object_1418A4160_1* pLocal2 = (Object_1418A4160_1*)((Object_1418A4160*)g_000000014ADD8FD0 + nLocal1);
    pLocal2->p18 = (void*)sub_00000001418A5280;
    pLocal2->n14 = sub_0000000141872F10(&s_t14ADD8470);
    pLocal2->p08 = &s_t14ADD8470;
    pLocal2->n10 = 48;
    pLocal2->p00 = (void*)"dmManifoldPoint";
    return pArg1;
}
