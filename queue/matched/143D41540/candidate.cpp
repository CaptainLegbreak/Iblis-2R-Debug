// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D41540;
struct Object_143D41540
{
    char _unk0x00[0x38];
};

void sub_0000000143CAB8D0(void*);   // 0x0000000143CAB8D0
void* sub_0000000143D3ADF0(void*);   // 0x0000000143D3ADF0
void* sub_0000000143D3E2A0(void*, void*);   // 0x0000000143D3E2A0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143D4E0D0(void*, void*);   // 0x0000000143D4E0D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D41540
void* sub_0000000143D41540(void* pArg1, void* pArg2)
{
    Object_143D41540 tLocal1;
    void* pLocal2 = sub_0000000143D3E2A0(&tLocal1, sub_0000000143D3ADF0(pArg2));
    sub_0000000143D4E0D0(pLocal2, pArg1);
    sub_0000000143CAB8D0(&tLocal1);
    return pArg1;
}
