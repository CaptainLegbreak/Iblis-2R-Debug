// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143422880;
struct Object_143422880
{
    char _unk0x00[0x8];
    unsigned char an08[1];                  // 0x08
    char _unk0x09[0xB];
    unsigned char an14[1];                  // 0x14
    char _unk0x15[0x5];
    unsigned char an1A[1];                  // 0x1A
    char _unk0x1B[0x5];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
    unsigned char an30[1];                  // 0x30
    char _unk0x31[0x9F];
    void* pD0;                              // 0xD0
    unsigned char nD8;                      // 0xD8
};

void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x0000000143422880
void sub_0000000143422880(Object_143422880* pArg1)
{
    if (pArg1->pD0 != pArg1->p28)
        sub_000000014533DB30(pArg1->pD0);
    pArg1->pD0 = nullptr;
    if ((void*)pArg1->p28 != (void*)pArg1->an30)
    {
        sub_000000014533DB30(pArg1->p28);
        pArg1->p28 = pArg1->an30;
    }
    pArg1->an30[0] = 0;
    pArg1->an08[0] = 0;
    pArg1->an14[0] = 0;
    pArg1->an1A[0] = 0;
    pArg1->nD8 = 1;
    pArg1->n20 = 0;
}
