// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143681C30;
struct Object_143681C30
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

int sub_0000000143681BC0(void*);   // 0x0000000143681BC0
void* sub_0000000143AE8760(void*, void*, void*, void*);   // 0x0000000143AE8760

// 0x0000000143681C30
void* sub_0000000143681C30(void* pArg1, void* pArg2, void* pArg3, Object_143681C30* pArg4)
{
    Object_143681C30* pLocal1 = pArg4;
    if (!pArg3)
        return (void*)-2;
    if (sub_0000000143681BC0(pLocal1))
        return (void*)-1;
    return sub_0000000143AE8760(pArg1, pArg2, pArg3, pLocal1->p48);
}
