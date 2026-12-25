// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer
{
    char _unk0x00[0x28];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000143E30FC0(void*, void*);   // 0x0000000143E30FC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144A82DB0
void sub_0000000144A82DB0(void** pArg1)
{
    void* pLocal1 = *pArg1;
    Buffer tLocal2;
    int nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_0000000143E30FC0(pLocal1, &tLocal2);
    FreeBuffer(tLocal2);
}
