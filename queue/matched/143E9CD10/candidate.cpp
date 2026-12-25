// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E9CD10;
struct Object_143E9CD10_1;
struct Object_143E9CD10_1
{
    void* p00;                              // 0x00
    Object_143E9CD10* p08;                  // 0x08
};
struct Object_143E9CD10
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143E9ABA0(void*);   // 0x0000000143E9ABA0
void* sub_0000000143E9EA70(void*, void*);   // 0x0000000143E9EA70
void* sub_0000000143E9EBB0(void*);   // 0x0000000143E9EBB0
void sub_0000000143E9F650(void*);   // 0x0000000143E9F650
void sub_0000000143EA6CC0(void*, void*);   // 0x0000000143EA6CC0

// 0x0000000143E9CD10
void* sub_0000000143E9CD10(void* pArg1)
{
    void* pLocal1 = operator new(208);
    Object_143E9CD10* pLocal2 = pLocal1 ? (Object_143E9CD10*)sub_0000000143E9ABA0(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_143E9CD10_1 tLocal4;
    sub_0000000143E9EBB0(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000143EA6CC0(&tLocal4, pLocal3);
    sub_0000000143E9EA70(pArg1, &tLocal4);
    sub_0000000143E9F650(&tLocal4);
    return pArg1;
}
