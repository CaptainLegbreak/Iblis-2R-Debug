// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F0DE80;
struct Object_144F0DE80_1;
struct Object_144F0DE80_2;
struct Object_144F0DE80_2
{
    char _unk0x00[0x8];
};
struct Object_144F0DE80_1
{
    char _unk0x00[0x8];
};
struct Object_144F0DE80
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    Object_144F0DE80_1 t40;                 // 0x40
    Object_144F0DE80_2 t48;                 // 0x48
};

void* sub_0000000143D5B100(void*, void*, void*);   // 0x0000000143D5B100
void* sub_0000000144F0EF80(void*, void*);   // 0x0000000144F0EF80

// 0x0000000144F0DE80
void sub_0000000144F0DE80(Object_144F0DE80* pArg1)
{
    if (pArg1->n38)
        return;
    Object_144F0DE80* pLocal1 = pArg1;
    void* pLocal2;
    sub_0000000144F0EF80(pLocal1, &pLocal2);
    void* pLocal3;
    pArg1->t40 = *(Object_144F0DE80_1*)sub_0000000143D5B100(&pLocal3, &pLocal2, &pArg1->n28);
    void* pLocal4;
    pArg1->t48 = *(Object_144F0DE80_2*)sub_0000000143D5B100(&pLocal4, &pLocal2, &pArg1->n30);
    pArg1->n38 = 1;
}
