// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3B210;
struct Object_143D3B210
{
    char _unk0x00[0xDB0];
};

void sub_0000000143C7C5C0(void*);   // 0x0000000143C7C5C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143C990B0(void*, void*);   // 0x0000000143C990B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143D39250(void*);   // 0x0000000143D39250
void* sub_0000000143D41A80(void*, void*);   // 0x0000000143D41A80

// 0x0000000143D3B210
void sub_0000000143D3B210(void* pArg1, void* pArg2)
{
    Object_143D3B210 tLocal1;
    sub_0000000143C990B0(&tLocal1, sub_0000000143D39250(pArg1));
    sub_0000000143D41A80(pArg1, sub_0000000143D39250(pArg2));
    sub_0000000143D41A80(pArg2, sub_0000000143D39250(&tLocal1));
    sub_0000000143C7C5C0(&tLocal1);
}
