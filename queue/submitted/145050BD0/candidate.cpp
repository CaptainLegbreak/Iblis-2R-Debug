// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14504F6B0;
struct Object_145050BD0;
struct Object_145050BD0_1;
struct Object_145050BD0_1
{
    void* p00;                              // 0x00
    Object_145050BD0* p08;                  // 0x08
};
struct Object_145050BD0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014504F6B0(Object_14504F6B0*, void*, void*, void*, void*);   // 0x000000014504F6B0
void* sub_0000000145050A10(void*);   // 0x0000000145050A10
void* sub_0000000145051470(void*, void*);   // 0x0000000145051470
void* sub_00000001450514E0(void*);   // 0x00000001450514E0
void sub_0000000145051930(void*);   // 0x0000000145051930
void sub_00000001450546E0(void*, void*);   // 0x00000001450546E0

// 0x0000000145050BD0
void* sub_0000000145050BD0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_14504F6B0* pLocal1 = (Object_14504F6B0*)operator new(176);
    Object_145050BD0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001403BE2C0(pArg5);
        void* pLocal4 = sub_00000001403BE2C0(pArg4);
        void* pLocal5 = sub_00000001403BE2C0(pArg3);
        void* pLocal6 = sub_0000000145050A10(pArg2);
        pLocal2 = (Object_145050BD0*)sub_000000014504F6B0(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145050BD0* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_145050BD0_1 tLocal9;
    sub_00000001450514E0(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_00000001450546E0(&tLocal9, pLocal8);
    sub_0000000145051470(pArg1, &tLocal9);
    sub_0000000145051930(&tLocal9);
    return pArg1;
}
