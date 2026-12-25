// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144831B40;
struct Object_144831B40
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};

void* sub_0000000143D3A4D0(void*);   // 0x0000000143D3A4D0
void* sub_0000000144831920(void*, void*, void*, void*);   // 0x0000000144831920
void* sub_0000000144835920(void*);   // 0x0000000144835920
void* sub_0000000144835980(void*);   // 0x0000000144835980
void* sub_0000000144835990(void*);   // 0x0000000144835990

// 0x0000000144831B40
void* sub_0000000144831B40(Object_144831B40* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000144835990(pArg5);
    void* pLocal2 = sub_0000000143D3A4D0(pArg4);
    void* pLocal3 = sub_0000000144835920(pArg3);
    sub_0000000144831920(pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->p68 = *(void**)sub_0000000144835980(pArg2);
    return pArg1;
}
