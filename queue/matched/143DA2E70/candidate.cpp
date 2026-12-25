// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DA2E70;
struct Object_143DA2E70
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001406F7610(void*);   // 0x00000001406F7610
void* sub_00000001408FC0C0(void*, void*, void*);   // 0x00000001408FC0C0
void* sub_0000000143DA3420(void*);   // 0x0000000143DA3420

// 0x0000000143DA2E70
void* sub_0000000143DA2E70(Object_143DA2E70* pArg1, void* pArg2, void* pArg3)
{
    Object_143DA2E70* pLocal1 = pArg1;
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_00000001406F7610(pArg2);
    sub_00000001408FC0C0(pLocal1, pLocal4, pLocal3);
    pArg1->p58 = sub_0000000143DA3420(pArg3);
    return pArg1;
}
