// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F810F0;
struct Object_143F810F0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* sub_0000000143F81190(void*, void*, void*, void*);   // 0x0000000143F81190

// 0x0000000143F810F0
void* sub_0000000143F810F0(Object_143F810F0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    int* pLocal1 = sub_0000000140352C80(pArg5);
    void* pLocal2 = sub_00000001405038E0(pArg4);
    void* pLocal3 = sub_00000001405038E0(pArg3);
    sub_0000000143F81190(pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->n0C = *(int*)sub_00000001405038E0(pArg2);
    return pArg1;
}
