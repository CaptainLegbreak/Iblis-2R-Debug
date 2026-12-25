// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143159C70;
struct Object_143159C70
{
    char _unk0x00[0xC010];
    unsigned char nC010;                    // 0xC010
};

bool sub_0000000141420280(void*, void*);   // 0x0000000141420280
bool sub_0000000142CC4BB0(void*, int);   // 0x0000000142CC4BB0

// 0x0000000143159C70
bool sub_0000000143159C70(Object_143159C70* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->nC010;
    bool bLocal2 = sub_0000000141420280(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    bool bLocal3 = sub_0000000142CC4BB0(pArg1, nArg2);
    return bLocal2 || bLocal3;
}
