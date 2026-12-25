// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB79B0;
struct Object_142EB79B0_1;
struct Object_142EB79B0_1
{
    void* p00;                              // 0x00
    Object_142EB79B0* p08;                  // 0x08
};
struct Object_142EB79B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_0000000142C9CEA0(void*);   // 0x0000000142C9CEA0
void* sub_0000000142EB76D0(void*);   // 0x0000000142EB76D0
void* sub_0000000142EB7E30(void*, void*);   // 0x0000000142EB7E30
void* sub_0000000142EB7F30(void*);   // 0x0000000142EB7F30
void sub_0000000142EB95B0(void*, void*);   // 0x0000000142EB95B0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142EB79B0
void* sub_0000000142EB79B0(void* pArg1)
{
    void* pLocal1 = operator new(240);
    Object_142EB79B0* pLocal2 = pLocal1 ? (Object_142EB79B0*)sub_0000000142EB76D0(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_142EB79B0_1 tLocal4;
    sub_0000000142EB7F30(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000142EB95B0(&tLocal4, pLocal3);
    sub_0000000142EB7E30(pArg1, &tLocal4);
    sub_0000000142C9CEA0(&tLocal4);
    return pArg1;
}
