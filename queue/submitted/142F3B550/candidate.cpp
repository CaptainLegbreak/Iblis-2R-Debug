// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F3B550;
struct Object_142F3B550_1;
struct Object_142F3B550_1
{
    void* p00;                              // 0x00
    Object_142F3B550* p08;                  // 0x08
};
struct Object_142F3B550
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000142F2C200(void*);   // 0x0000000142F2C200
void* sub_0000000142F409E0(void*, void*);   // 0x0000000142F409E0
void* sub_0000000142F40A50(void*);   // 0x0000000142F40A50
void sub_0000000142F43E40(void*);   // 0x0000000142F43E40
void sub_0000000142F575D0(void*, void*);   // 0x0000000142F575D0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142F3B550
void* sub_0000000142F3B550(void* pArg1)
{
    void* pLocal1 = operator new(808);
    Object_142F3B550* pLocal2 = pLocal1 ? (Object_142F3B550*)sub_0000000142F2C200(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_142F3B550_1 tLocal4;
    sub_0000000142F40A50(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000142F575D0(&tLocal4, pLocal3);
    sub_0000000142F409E0(pArg1, &tLocal4);
    sub_0000000142F43E40(&tLocal4);
    return pArg1;
}
