// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140381BE0;
struct Object_1403854E0;
struct Object_140381BE0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1403854E0
{
    void* p00;                              // 0x00
    Object_140381BE0* p08;                  // 0x08
};

void* sub_0000000140376EA0(void*);   // 0x0000000140376EA0
void* sub_0000000140385470(void*, void*);   // 0x0000000140385470
void* sub_00000001403854E0(Object_1403854E0*);   // 0x00000001403854E0
void sub_0000000140386FD0(void*);   // 0x0000000140386FD0
void sub_000000014039A0E0(void*, void*);   // 0x000000014039A0E0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140381BE0
void* sub_0000000140381BE0(void* pArg1)
{
    void* pLocal1 = operator new(24);
    Object_140381BE0* pLocal2 = pLocal1 ? (Object_140381BE0*)sub_0000000140376EA0(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_1403854E0 tLocal4;
    sub_00000001403854E0(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_000000014039A0E0(&tLocal4, pLocal3);
    sub_0000000140385470(pArg1, &tLocal4);
    sub_0000000140386FD0(&tLocal4);
    return pArg1;
}
