// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A94F90;
struct Object_140A94F90_1;
struct Object_140A94F90_2;
struct Object_140A94F90_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140A94F90_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x20];
    unsigned char n38;                      // 0x38
};
struct Object_140A94F90
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void sub_0000000140A94F10(void*, void*);   // 0x0000000140A94F10
void* sub_0000000140ABC990(void*, void*);   // 0x0000000140ABC990
void* sub_0000000140AD1F50(void*);   // 0x0000000140AD1F50

// 0x0000000140A94F90
void* sub_0000000140A94F90(Object_140A94F90_1* pArg1)
{
    Object_140A94F90* pLocal1 = (Object_140A94F90*)sub_0000000140AD1F50(&pArg1->n38);
    sub_0000000140A94F10(pArg1, &pLocal1->n01);
    int nLocal2 = pArg1->n10;
    void* pLocal3 = &pArg1->n38;
    *(int*)sub_0000000140ABC990(pLocal3, pLocal1) = nLocal2;
    int nLocal4 = pArg1->n14;
    void* pLocal5 = &pArg1->n38;
    ((Object_140A94F90_2*)sub_0000000140ABC990(pLocal5, pLocal1))->n04 = nLocal4;
    void* pLocal6 = &pArg1->n38;
    return sub_0000000140ABC990(pLocal6, pLocal1);
}
