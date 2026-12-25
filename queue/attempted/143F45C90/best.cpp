// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_0000000143F4A190(void*, void*);   // 0x0000000143F4A190

// 0x0000000143F45C90
void* sub_0000000143F45C90(void* pArg1, int nArg2)
{
    Buffer tLocal1;
    void* pLocal2 = sub_0000000143F4A190(pArg1, sub_000000014033DC20(sub_000000014376CC50(&tLocal1, (void*)"Tab%d", nArg2)));
    FreeBuffer(tLocal1);
    return pLocal2;
}
