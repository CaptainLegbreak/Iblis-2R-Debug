// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145C9E94B[];   // 0x0000000145C9E94B
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0

// 0x0000000140882F50
void* sub_0000000140882F50(void* pArg1, void* pArg2, int nArg3)
{
    Buffer tLocal1;
    void* pLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_0000000145C9E94B, (unsigned long long)sub_0000000140335370(&pLocal2));
    sub_00000001404109E0(&tLocal1, (void*)"numdummies:%d;", nArg3);
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg2;
}
