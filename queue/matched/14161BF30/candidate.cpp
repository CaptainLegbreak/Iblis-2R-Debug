// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14161BF30;
struct Object_14161BF30_1;
struct Object_14161BF30_1
{
    char _unk0x00[0x10];
};
struct Object_14161BF30
{
    char _unk0x00[0x7F8];
    void* p7F8;                             // 0x7F8
    unsigned char n800;                     // 0x800
    char _unk0x801[0x7];
    Object_14161BF30_1 t808;                // 0x808
};

void sub_000000014069E570(void*, void*);   // 0x000000014069E570
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014161BF30
void sub_000000014161BF30(Object_14161BF30* pArg1, Object_14161BF30_1* pArg2)
{
    pArg1->t808 = *pArg2;
    void* pLocal1 = pArg1->p7F8;
    sub_000000014069E570(pLocal1, &pArg1->n800);
}
