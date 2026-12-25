// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230

// 0x00000001457F7150
bool sub_00000001457F7150(void* pArg1, void* pArg2)
{
    long long nLocal1 = (long long)sub_000000014033EFC0(pArg1);
    Buffer tLocal2;
    bool bLocal3 = sub_000000014034CF20(sub_000000014039A230(pArg1, &tLocal2, (void*)(nLocal1 - (long long)sub_000000014033EFC0(pArg2)), (void*)-1), pArg2);
    FreeBuffer(tLocal2);
    return bLocal3;
}
