// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D31900;
struct Object_143D31900
{
    char _unk0x00[0x140];
};

void sub_0000000143CAB870(void*);   // 0x0000000143CAB870
void* sub_0000000143D3A440(void*);   // 0x0000000143D3A440
void* sub_0000000143D3DFE0(void*, void*);   // 0x0000000143D3DFE0
void sub_0000000143D4DCE0(void*, void*);   // 0x0000000143D4DCE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D31900
void* sub_0000000143D31900(void* pArg1, void* pArg2)
{
    Object_143D31900 tLocal1;
    void* pLocal2 = sub_0000000143D3DFE0(&tLocal1, sub_0000000143D3A440(pArg2));
    sub_0000000143D4DCE0(pLocal2, pArg1);
    sub_0000000143CAB870(&tLocal1);
    return pArg1;
}
