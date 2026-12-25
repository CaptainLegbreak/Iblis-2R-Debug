// The code of 0x000000014188B100 with other addresses and constants; the names are placeholders.
struct Object_1418240E0;
struct Object_1418D1440;
struct Object_141847FD0;
struct Object_141847FD0_1;
struct Element_1418240E0
{
    Element_1418240E0(const char*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    void* _unk0x00[3];
};
struct Object_141847FD0
{
    long long _unk0x00[4];
};
struct Object_141847FD0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x2
    int n14;                            // 0x14
    void* p18;                          // 0x18
};

extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
int sub_0000000141847F10(void*);   // 0x0000000141847F10
float sub_000000014188B6B0(void*);   // 0x000000014184BD60
// iblis: differs the result is used here as float

// 0x0000000141847FD0
void* sub_0000000141847FD0(void* pArg1)
{
    static Element_1418240E0 s_t14ADD7950[] = { Element_1418240E0("categoryBits", 0, 6), Element_1418240E0("includeMask", 2, 6), Element_1418240E0("groupIndex", 4, 3) };
    int nLocal1 = 22;
    Object_141847FD0_1* pLocal2 = (Object_141847FD0_1*)((Object_141847FD0*)g_000000014ADD8FD0 + nLocal1);
    pLocal2->p18 = (void*)sub_000000014188B6B0;
    pLocal2->n14 = sub_0000000141847F10(&s_t14ADD7950);
    pLocal2->p08 = &s_t14ADD7950;
    pLocal2->n10 = 6;
    pLocal2->p00 = (void*)"dmFilter";
    return pArg1;
}
