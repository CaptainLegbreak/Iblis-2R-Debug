// The code of 0x00000001418A4160 with other addresses and constants; the names are placeholders.
struct Object_1418240E0;
struct Object_1418D1440;
struct Object_1418ADC10;
struct Object_1418ADC10_1;
struct Element_1418240E0
{
    Element_1418240E0(const char*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    void* _unk0x00[3];
};
struct Object_1418ADC10
{
    long long _unk0x00[4];
};
struct Object_1418ADC10_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x40
    int n14;                            // 0x14
    void* p18;                          // 0x28
};

extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
int sub_0000000141872F10(void*);   // 0x0000000141872F10
void sub_00000001418A5280(void*);   // 0x00000001418AF440

// 0x00000001418ADC10
void* sub_00000001418ADC10(void* pArg1)
{
    static Element_1418240E0 s_t14ADD87C0[] = { Element_1418240E0("aabb", 0, 11), Element_1418240E0("userData", 32, 8), Element_1418240E0("parent", 40, 4), Element_1418240E0("child1", 44, 4), Element_1418240E0("child2", 48, 4), Element_1418240E0("height", 52, 4) };
    int nLocal1 = 17;
    Object_1418ADC10_1* pLocal2 = (Object_1418ADC10_1*)((Object_1418ADC10*)g_000000014ADD8FD0 + nLocal1);
    pLocal2->p18 = (void*)sub_00000001418A5280;
    pLocal2->n14 = sub_0000000141872F10(&s_t14ADD87C0);
    pLocal2->p08 = &s_t14ADD87C0;
    pLocal2->n10 = 64;
    pLocal2->p00 = (void*)"dmDynamicTree::Node";
    return pArg1;
}
