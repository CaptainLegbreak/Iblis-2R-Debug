// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14518EA50;
struct Object_14518EA50_1;
struct Object_14518EA50_1
{
    void* p00;                              // 0x00
    Object_14518EA50* p08;                  // 0x08
};
struct Object_14518EA50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001451898B0(void*);   // 0x00000001451898B0
void* sub_0000000145191610(void*, void*);   // 0x0000000145191610
void* sub_0000000145191680(void*);   // 0x0000000145191680
void sub_00000001451933F0(void*);   // 0x00000001451933F0
void sub_00000001451A2BC0(void*, void*);   // 0x00000001451A2BC0

// 0x000000014518EA50
void* sub_000000014518EA50(void* pArg1)
{
    void* pLocal1 = operator new(280);
    Object_14518EA50* pLocal2 = pLocal1 ? (Object_14518EA50*)sub_00000001451898B0(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_14518EA50_1 tLocal4;
    sub_0000000145191680(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_00000001451A2BC0(&tLocal4, pLocal3);
    sub_0000000145191610(pArg1, &tLocal4);
    sub_00000001451933F0(&tLocal4);
    return pArg1;
}
