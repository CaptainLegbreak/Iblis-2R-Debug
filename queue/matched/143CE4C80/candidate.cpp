// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE4C80;
struct Object_143CE4C80
{
    char _unk0x00[0x4];
};

void* sub_0000000143CE5510(void*, void*);   // 0x0000000143CE5510
void* sub_0000000143CE55C0(void*);   // 0x0000000143CE55C0
void* sub_0000000143CE55F0(void*);   // 0x0000000143CE55F0
int sub_0000000143CE56B0(void*, void*);   // 0x0000000143CE56B0

// 0x0000000143CE4C80
void* sub_0000000143CE4C80(void** pArg1, Object_143CE4C80* pArg2, Object_143CE4C80* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000143CE55F0(&pArg4), ++pArg2)
    {
        int nLocal1 = sub_0000000143CE56B0(&pArg5, pArg2);
        sub_0000000143CE5510(sub_0000000143CE55C0(&pArg4), &nLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
