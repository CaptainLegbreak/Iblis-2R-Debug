// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C94090;
struct Object_143C94090
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

extern char g_0000000149CC5F60[];   // 0x0000000149CC5F60
void* sub_0000000143C7D840(void*);   // 0x0000000143C7D840
void* sub_0000000143C84ED0(void*, void*);   // 0x0000000143C84ED0

// 0x0000000143C94090
void* sub_0000000143C94090(Object_143C94090* pArg1)
{
    void* pLocal1 = &pArg1->n38;
    return sub_0000000143C7D840(sub_0000000143C84ED0(pLocal1, g_0000000149CC5F60));
}
