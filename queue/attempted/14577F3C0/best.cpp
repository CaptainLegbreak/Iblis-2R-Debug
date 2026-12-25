// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230

// 0x000000014577F3C0
bool sub_000000014577F3C0(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    bool bLocal2 = sub_000000014034CF20(sub_000000014039A230(pArg1, &tLocal1, nullptr, sub_000000014033EFC0(pArg2)), pArg2);
    FreeBuffer(tLocal1);
    return bLocal2;
}
