// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F7EDF0;
struct Object_140F7EDF0_1;
struct Object_140F7F010;
struct Object_140F7EDF0_1
{
    Object_140F7F010* p00;                  // 0x00
    Object_140F7EDF0* p08;                  // 0x08
};
struct Object_140F7EDF0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140F791F0(void*);   // 0x0000000140F791F0
void* sub_0000000140F7F010(void*, Object_140F7F010*);   // 0x0000000140F7F010
void* sub_0000000140F80900(void*, void*);   // 0x0000000140F80900
void* sub_0000000140F80A00(void*);   // 0x0000000140F80A00
void sub_0000000140F820E0(void*);   // 0x0000000140F820E0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140F7EDF0
void* sub_0000000140F7EDF0(void* pArg1)
{
    void* pLocal1 = operator new(0x550);
    Object_140F7EDF0* pLocal2 = pLocal1 ? (Object_140F7EDF0*)sub_0000000140F791F0(pLocal1) : nullptr;
    Object_140F7F010* pLocal3 = (Object_140F7F010*)(&pLocal2->n10);
    Object_140F7EDF0_1 tLocal4;
    sub_0000000140F80A00(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000140F7F010(&tLocal4, pLocal3);
    sub_0000000140F80900(pArg1, &tLocal4);
    sub_0000000140F820E0(&tLocal4);
    return pArg1;
}
