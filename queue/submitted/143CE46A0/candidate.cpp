// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE46A0;
struct Object_143CE46A0
{
    char _unk0x00[0x4];
};

void* sub_0000000143CE5570(void*, void*);   // 0x0000000143CE5570
void* sub_0000000143CE55C0(void*);   // 0x0000000143CE55C0
void* sub_0000000143CE55F0(void*);   // 0x0000000143CE55F0

// 0x0000000143CE46A0
void* sub_0000000143CE46A0(void** pArg1, Object_143CE46A0* pArg2, Object_143CE46A0* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; sub_0000000143CE55F0(&pArg4), ++pArg2)
    {
        sub_0000000143CE5570(sub_0000000143CE55C0(&pArg4), pArg2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
