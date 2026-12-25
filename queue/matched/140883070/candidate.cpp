// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145C9E96F[];   // 0x0000000145C9E96F
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_0000000140886B70(void*);   // 0x0000000140886B70
void* sub_000000014088A710(void*);   // 0x000000014088A710

// 0x0000000140883070
void* sub_0000000140883070(void* pArg1, void* pArg2, void* pArg3)
{
    Buffer tLocal1;
    void* pLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_0000000145C9E96F, (unsigned long long)sub_0000000140335370(&pLocal2));
    sub_00000001404109E0(&tLocal1, (void*)"dummyai:%s;", sub_000000014088A710(pArg3));
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(tLocal1);
    sub_0000000140886B70(pArg3);
    return pArg2;
}
