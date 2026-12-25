// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3B150;
struct Object_143D3B150
{
    char _unk0x00[0x220];
};

void sub_0000000143CAC3B0(void*);   // 0x0000000143CAC3B0
void* sub_0000000143D39240(void*);   // 0x0000000143D39240
void* sub_0000000143D3ECC0(void*, void*);   // 0x0000000143D3ECC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143D418C0(void*, void*);   // 0x0000000143D418C0

// 0x0000000143D3B150
void sub_0000000143D3B150(void* pArg1, void* pArg2)
{
    Object_143D3B150 tLocal1;
    sub_0000000143D3ECC0(&tLocal1, sub_0000000143D39240(pArg1));
    sub_0000000143D418C0(pArg1, sub_0000000143D39240(pArg2));
    sub_0000000143D418C0(pArg2, sub_0000000143D39240(&tLocal1));
    sub_0000000143CAC3B0(&tLocal1);
}
