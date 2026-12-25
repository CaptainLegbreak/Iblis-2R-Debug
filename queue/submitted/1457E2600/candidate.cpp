// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001437906D0(void*);   // 0x00000001437906D0
void* sub_00000001457E24F0(void*, void*, void*, unsigned char);   // 0x00000001457E24F0

// 0x00000001457E2600
bool sub_00000001457E2600(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    sub_00000001457E24F0(&tLocal1, pArg1, pArg2, 0);
    bool bLocal2 = sub_00000001437906D0(sub_000000014033DC20(&tLocal1));
    FreeBuffer(tLocal1);
    return bLocal2;
}
