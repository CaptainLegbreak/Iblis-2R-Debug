// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14551ABF0;
struct Object_14551ABF0_1;
struct Object_14551ABF0_1
{
    void* p00;                              // 0x00
    Object_14551ABF0* p08;                  // 0x08
};
struct Object_14551ABF0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001454FED20(void*);   // 0x00000001454FED20
void* sub_000000014551FFC0(void*, void*);   // 0x000000014551FFC0
void* sub_0000000145520030(void*);   // 0x0000000145520030
void sub_0000000145523040(void*);   // 0x0000000145523040
void sub_0000000145535900(void*, void*);   // 0x0000000145535900

// 0x000000014551ABF0
void* sub_000000014551ABF0(void* pArg1)
{
    void* pLocal1 = operator new(200);
    Object_14551ABF0* pLocal2 = pLocal1 ? (Object_14551ABF0*)sub_00000001454FED20(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_14551ABF0_1 tLocal4;
    sub_0000000145520030(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000145535900(&tLocal4, pLocal3);
    sub_000000014551FFC0(pArg1, &tLocal4);
    sub_0000000145523040(&tLocal4);
    return pArg1;
}
