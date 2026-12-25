// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000142F3C130(int, void*, void*, void*, int, void*, void*);   // 0x0000000142F3C130
void sub_0000000142F49470(void*);   // 0x0000000142F49470

// 0x0000000142F4B840
void sub_0000000142F4B840(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Buffer tLocal1;
    void* pLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"Decal", (unsigned long long)sub_0000000140335370(&pLocal2));
    sub_0000000142F3C130(nArg2, pArg3, &tLocal1, pArg4, nArg2, pArg5, (void*)sub_0000000142F49470);
    FreeBuffer(tLocal1);
}
