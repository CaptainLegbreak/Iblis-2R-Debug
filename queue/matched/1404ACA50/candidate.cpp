// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404ACA50;
struct Object_1404ACA50_1;
struct Object_1404ACA50_1
{
    Object_1404ACA50* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_1404ACA50
{
    char _unk0x00[0x70];
};

void sub_00000001404AA200(void*, void*, unsigned char);   // 0x00000001404AA200
void* sub_00000001404AA7B0(void*, void*, void*);   // 0x00000001404AA7B0

// 0x00000001404ACA50
void* sub_00000001404ACA50(Object_1404ACA50_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1404ACA50* pLocal3 = (Object_1404ACA50*)sub_00000001404AA7B0(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_00000001404AA200(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
