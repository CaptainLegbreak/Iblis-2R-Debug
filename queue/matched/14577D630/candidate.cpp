// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14577D630;
struct Object_14577D630_1;
struct Object_14577D630_1
{
    void* p00;                              // 0x00
    Object_14577D630* p08;                  // 0x08
};
struct Object_14577D630
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014577CC70(void*);   // 0x000000014577CC70
void* sub_000000014577E2C0(void*, void*);   // 0x000000014577E2C0
void* sub_000000014577E330(void*);   // 0x000000014577E330
void sub_000000014577ED60(void*);   // 0x000000014577ED60
void sub_000000014577F7E0(void*, void*);   // 0x000000014577F7E0

// 0x000000014577D630
void* sub_000000014577D630(void* pArg1)
{
    void* pLocal1 = operator new(344);
    Object_14577D630* pLocal2 = pLocal1 ? (Object_14577D630*)sub_000000014577CC70(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_14577D630_1 tLocal4;
    sub_000000014577E330(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_000000014577F7E0(&tLocal4, pLocal3);
    sub_000000014577E2C0(pArg1, &tLocal4);
    sub_000000014577ED60(&tLocal4);
    return pArg1;
}
