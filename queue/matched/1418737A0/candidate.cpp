// The code of 0x00000001418F37F0 with other addresses and constants; the names are placeholders.
struct Object_1418240E0;
struct Object_1418D1440;
struct Object_1418737A0;
struct Object_1418737A0_1;
struct Element_1418240E0
{
    Element_1418240E0(const char*, int, int);   // 0x00000001418240E0
    // iblis: differs a constructor
    void* _unk0x00[3];
};
struct Object_1418737A0
{
    long long _unk0x00[4];
};
struct Object_1418737A0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
};

extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
int sub_0000000141872F00(void*);   // 0x0000000141872F00
void sub_00000001418F3F50(void*);   // 0x00000001418775C0

// 0x00000001418737A0
void* sub_00000001418737A0(void* pArg1)
{
    static Element_1418240E0 s_t14ADD7E00[] = { Element_1418240E0("cx", 0, 10), Element_1418240E0("cy", 16, 10), Element_1418240E0("cz", 32, 10), Element_1418240E0("cw", 48, 10) };
    int nLocal1 = 14;
    Object_1418737A0_1* pLocal2 = (Object_1418737A0_1*)((Object_1418737A0*)g_000000014ADD8FD0 + nLocal1);
    pLocal2->p18 = (void*)sub_00000001418F3F50;
    pLocal2->n14 = sub_0000000141872F00(&s_t14ADD7E00);
    pLocal2->p08 = &s_t14ADD7E00;
    pLocal2->n10 = 64;
    pLocal2->p00 = (void*)"bcMtx44";
    return pArg1;
}
