// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452800F0;
struct Object_1452800F0_1;
struct Object_1452800F0_1
{
    void* p00;                              // 0x00
    Object_1452800F0* p08;                  // 0x08
};
struct Object_1452800F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014527E270(void*);   // 0x000000014527E270
void* sub_0000000145281150(void*, void*);   // 0x0000000145281150
void* sub_0000000145281250(void*);   // 0x0000000145281250
void sub_0000000145281DD0(void*);   // 0x0000000145281DD0
void sub_000000014528B7A0(void*, void*);   // 0x000000014528B7A0

// 0x00000001452800F0
void* sub_00000001452800F0(void* pArg1)
{
    void* pLocal1 = operator new(664);
    Object_1452800F0* pLocal2 = pLocal1 ? (Object_1452800F0*)sub_000000014527E270(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_1452800F0_1 tLocal4;
    sub_0000000145281250(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_000000014528B7A0(&tLocal4, pLocal3);
    sub_0000000145281150(pArg1, &tLocal4);
    sub_0000000145281DD0(&tLocal4);
    return pArg1;
}
