// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14578C6F0;
struct Object_14578C6F0_1;
struct Object_14578C6F0_1
{
    void* p00;                              // 0x00
    Object_14578C6F0* p08;                  // 0x08
};
struct Object_14578C6F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014578BBD0(void*);   // 0x000000014578BBD0
void* sub_000000014578D3E0(void*, void*);   // 0x000000014578D3E0
void* sub_000000014578D450(void*);   // 0x000000014578D450
void sub_000000014578DEC0(void*);   // 0x000000014578DEC0
void sub_000000014578F710(void*, void*);   // 0x000000014578F710

// 0x000000014578C6F0
void* sub_000000014578C6F0(void* pArg1)
{
    void* pLocal1 = operator new(296);
    Object_14578C6F0* pLocal2 = pLocal1 ? (Object_14578C6F0*)sub_000000014578BBD0(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_14578C6F0_1 tLocal4;
    sub_000000014578D450(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_000000014578F710(&tLocal4, pLocal3);
    sub_000000014578D3E0(pArg1, &tLocal4);
    sub_000000014578DEC0(&tLocal4);
    return pArg1;
}
