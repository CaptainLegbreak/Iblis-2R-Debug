// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140941D50;
struct Object_140941D50_1;
struct Object_140941D50_1
{
    void* p00;                              // 0x00
    Object_140941D50* p08;                  // 0x08
};
struct Object_140941D50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140937150(void*);   // 0x0000000140937150
void* sub_0000000140945220(void*, void*);   // 0x0000000140945220
void* sub_0000000140945320(void*);   // 0x0000000140945320
void sub_0000000140947A70(void*);   // 0x0000000140947A70
void sub_000000014095CA60(void*, void*);   // 0x000000014095CA60
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140941D50
void* sub_0000000140941D50(void* pArg1)
{
    void* pLocal1 = operator new(0x2730);
    Object_140941D50* pLocal2 = pLocal1 ? (Object_140941D50*)sub_0000000140937150(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_140941D50_1 tLocal4;
    sub_0000000140945320(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_000000014095CA60(&tLocal4, pLocal3);
    sub_0000000140945220(pArg1, &tLocal4);
    sub_0000000140947A70(&tLocal4);
    return pArg1;
}
