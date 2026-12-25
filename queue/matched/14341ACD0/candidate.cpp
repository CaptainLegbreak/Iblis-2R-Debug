// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341ACD0;
struct Object_14341ACD0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x3C];
    void* p48;                              // 0x48
};

void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014341ACD0
void sub_000000014341ACD0(Object_14341ACD0* pArg1)
{
    if (pArg1->n08 & 0x20)
    {
        void* pLocal1 = pArg1->p48;
        sub_000000014533DB30(pLocal1);
        pArg1->p48 = nullptr;
    }
}
