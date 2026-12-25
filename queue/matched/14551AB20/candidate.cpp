// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14551AB20;
struct Object_14551AB20_1;
struct Object_14551AB20_1
{
    void* p00;                              // 0x00
    Object_14551AB20* p08;                  // 0x08
};
struct Object_14551AB20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001454FECB0(void*);   // 0x00000001454FECB0
void* sub_000000014551FF10(void*, void*);   // 0x000000014551FF10
void* sub_000000014551FF80(void*);   // 0x000000014551FF80
void sub_0000000145523000(void*);   // 0x0000000145523000
void sub_00000001455358F0(void*, void*);   // 0x00000001455358F0

// 0x000000014551AB20
void* sub_000000014551AB20(void* pArg1)
{
    void* pLocal1 = operator new(176);
    Object_14551AB20* pLocal2 = pLocal1 ? (Object_14551AB20*)sub_00000001454FECB0(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_14551AB20_1 tLocal4;
    sub_000000014551FF80(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_00000001455358F0(&tLocal4, pLocal3);
    sub_000000014551FF10(pArg1, &tLocal4);
    sub_0000000145523000(&tLocal4);
    return pArg1;
}
