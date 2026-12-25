// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417C5410;
struct Object_1417C5410_1;
struct Object_1417C5410_1
{
    char _unk0x00[0xB98];
};
struct Object_1417C5410
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001417C5E90(void*);   // 0x00000001417C5E90
void* sub_00000001417C7A00(void*, void*, void*);   // 0x00000001417C7A00
void* sub_00000001417C8AC0(void*);   // 0x00000001417C8AC0
void* sub_00000001417CC030(void*);   // 0x00000001417CC030
void sub_00000001417CC090(void*, void*, void*);   // 0x00000001417CC090

// 0x00000001417C5410
void* sub_00000001417C5410(Object_1417C5410* pArg1, void* pArg2)
{
    Object_1417C5410* pLocal1 = pArg1;
    Object_1417C5410_1** pLocal2 = (Object_1417C5410_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001417C8AC0(pArg2);
    void* pLocal4 = sub_00000001417C5E90(*pLocal2);
    void* pLocal5 = sub_00000001417CC030(pArg1);
    sub_00000001417C7A00(pLocal5, pLocal4, pLocal3);
    sub_00000001417CC090(pArg1, *pLocal2, *pLocal2);
    Object_1417C5410_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
