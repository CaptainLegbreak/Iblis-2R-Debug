// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D31860;
struct Object_143D31860
{
    char _unk0x00[0xDB0];
};

void sub_0000000143C7BEA0(void*);   // 0x0000000143C7BEA0
void* sub_0000000143D3A430(void*);   // 0x0000000143D3A430
void* sub_0000000143D3DEC0(void*, void*);   // 0x0000000143D3DEC0
void sub_0000000143D4DB90(void*, void*);   // 0x0000000143D4DB90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D31860
void* sub_0000000143D31860(void* pArg1, void* pArg2)
{
    Object_143D31860 tLocal1;
    void* pLocal2 = sub_0000000143D3DEC0(&tLocal1, sub_0000000143D3A430(pArg2));
    sub_0000000143D4DB90(pLocal2, pArg1);
    sub_0000000143C7BEA0(&tLocal1);
    return pArg1;
}
