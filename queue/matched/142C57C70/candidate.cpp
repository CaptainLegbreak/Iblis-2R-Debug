// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C57C70;
struct Object_142C57C70_1;
struct Object_142C57C70_1
{
    void* p00;                              // 0x00
    Object_142C57C70* p08;                  // 0x08
};
struct Object_142C57C70
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000142BAED90(void*);   // 0x0000000142BAED90
void* sub_0000000142C8AB80(void*, void*);   // 0x0000000142C8AB80
void* sub_0000000142C8ACC0(void*);   // 0x0000000142C8ACC0
void sub_0000000142C9CE60(void*);   // 0x0000000142C9CE60
void sub_0000000142CFDC20(void*, void*);   // 0x0000000142CFDC20
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142C57C70
void* sub_0000000142C57C70(void* pArg1)
{
    void* pLocal1 = operator new(80);
    Object_142C57C70* pLocal2 = pLocal1 ? (Object_142C57C70*)sub_0000000142BAED90(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_142C57C70_1 tLocal4;
    sub_0000000142C8ACC0(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000142CFDC20(&tLocal4, pLocal3);
    sub_0000000142C8AB80(pArg1, &tLocal4);
    sub_0000000142C9CE60(&tLocal4);
    return pArg1;
}
