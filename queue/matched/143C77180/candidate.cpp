// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C77180;
struct Object_143C77180
{
    char _unk0x00[0x58];
};

void* sub_0000000143C7C930(void*, void*);   // 0x0000000143C7C930
void* sub_0000000143C7D7C0(void*);   // 0x0000000143C7D7C0
void* sub_0000000143C7DA80(void*);   // 0x0000000143C7DA80

// 0x0000000143C77180
void* sub_0000000143C77180(void** pArg1, Object_143C77180* pArg2, Object_143C77180* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; sub_0000000143C7DA80(&pArg4), ++pArg2)
    {
        sub_0000000143C7C930(sub_0000000143C7D7C0(&pArg4), pArg2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
