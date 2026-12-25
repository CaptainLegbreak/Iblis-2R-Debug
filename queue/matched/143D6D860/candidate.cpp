// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D6D860;
struct Object_143D6D860
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

bool sub_0000000143C63400(void*, void*);   // 0x0000000143C63400

// 0x0000000143D6D860
bool sub_0000000143D6D860(void** pArg1, Object_143D6D860* pArg2)
{
    void* pLocal1 = &pArg2->n28;
    return sub_0000000143C63400(pLocal1, *pArg1);
}
