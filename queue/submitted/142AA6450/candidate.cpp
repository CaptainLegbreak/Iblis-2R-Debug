// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AA6450;
struct Object_142AA6450
{
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
};

void* sub_00000001414D2300(void*, void*);   // 0x00000001414D2300

// 0x0000000142AA6450
void* sub_0000000142AA6450(Object_142AA6450* pArg1)
{
    void* pLocal1 = &pArg1->n290;
    int nLocal2 = 253;
    return sub_00000001414D2300(pLocal1, &nLocal2);
}
