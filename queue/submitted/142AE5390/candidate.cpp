// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014AFC1D60[];   // 0x000000014AFC1D60
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(void*, void*);   // 0x00000001403363A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142AE5390
void sub_0000000142AE5390(void* pArg1)
{
    Buffer tLocal1;
    void* pLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)pArg1, (unsigned long long)sub_0000000140335370(&pLocal2));
    sub_00000001403363A0(g_000000014AFC1D60, &tLocal1);
    FreeBuffer(tLocal1);
}
