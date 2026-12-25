// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430D3660;
struct Object_1430D3660
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void Dispatch(void*, void*, void*);   // 0x00000001430D36A0

// 0x00000001430D3660
void sub_00000001430D3660(Object_1430D3660* pArg1, void* pArg2)
{
    Dispatch(pArg1, &pArg1->n08, pArg2);
}
