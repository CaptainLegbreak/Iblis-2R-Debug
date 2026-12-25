// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14534C3B0)(void*);
struct Object_14534C3B0;
struct Object_14534C3B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Fn_14534C3B0 p10;                       // 0x10
};

void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014534C3B0
void sub_000000014534C3B0(Object_14534C3B0* pArg1)
{
    if (pArg1)
    {
        if (pArg1->p10)
        {
            if (pArg1->p00)
                sub_000000014533DB30(pArg1->p00);
            pArg1->p10(pArg1);
            return;
        }
        sub_000000014533DB30(pArg1);
    }
}
