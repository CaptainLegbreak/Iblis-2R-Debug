// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14309B160;
struct Object_14309B160
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void* sub_0000000142B6C410(void*, int);   // 0x0000000142B6C410
void* sub_0000000142B723E0(void*);   // 0x0000000142B723E0

// 0x000000014309B160
void* sub_000000014309B160(void** pArg1)
{
    int nLocal1 = ((Object_14309B160*)sub_0000000142B723E0(pArg1))->n10;
    void* pLocal2 = *pArg1;
    return sub_0000000142B6C410(pLocal2, nLocal1);
}
