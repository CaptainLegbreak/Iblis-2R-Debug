// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418240E0;
struct Object_1418D1440;
struct Object_141935FA0;
struct Object_141935FA0_1;
struct Element_1418240E0
{
    Element_1418240E0(const char*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    void* _unk0x00[3];
};
struct Object_141935FA0
{
    long long _unk0x00[4];
};
struct Object_141935FA0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
};

extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
int sub_0000000141847F10(void*);   // 0x0000000141847F10
void sub_0000000141936460(void*);   // 0x0000000141936460

// 0x0000000141935FA0
void* sub_0000000141935FA0(void* pArg1)
{
    static Element_1418240E0 s_t14ADD9B00[] = { Element_1418240E0("index", 0, 4), Element_1418240E0("gjkCache", 4, 35), Element_1418240E0("satCache", 16, 36) };
    int nLocal1 = 37;
    Object_141935FA0_1* pLocal2 = (Object_141935FA0_1*)((Object_141935FA0*)g_000000014ADD8FD0 + nLocal1);
    pLocal2->p18 = (void*)sub_0000000141936460;
    pLocal2->n14 = sub_0000000141847F10(&s_t14ADD9B00);
    pLocal2->p08 = &s_t14ADD9B00;
    pLocal2->n10 = 24;
    pLocal2->p00 = (void*)"dmConvexContact";
    return pArg1;
}
