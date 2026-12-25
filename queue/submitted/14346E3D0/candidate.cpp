// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14346E3D0;
struct Object_14346E3D0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x40];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x3F];
    int nA8;                                // 0xA8
};

void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014346E3D0
void sub_000000014346E3D0(Object_14346E3D0* pArg1)
{
    if (pArg1->p20 && (void*)pArg1->p20 != (void*)(&pArg1->n68))
        sub_000000014533DB30(pArg1->p20);
    pArg1->p20 = nullptr;
    pArg1->nA8 = 0;
}
