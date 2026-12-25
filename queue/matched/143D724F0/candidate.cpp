// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D724F0;
struct Object_143D724F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143D56C60(void*, void*);   // 0x0000000143D56C60
void* sub_0000000143D738E0(void*);   // 0x0000000143D738E0

// 0x0000000143D724F0
void* sub_0000000143D724F0(Object_143D724F0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)152, pArg2);
    void* pLocal2 = sub_0000000143D738E0(&pArg1->n08);
    return sub_0000000143D56C60(pLocal1, pLocal2);
}
