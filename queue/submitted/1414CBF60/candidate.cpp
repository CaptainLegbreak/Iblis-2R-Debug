// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414CBF60;
struct Object_1414CBF60
{
    char _unk0x00[0x260];
    unsigned char n260;                     // 0x260
    char _unk0x261[0x2F];
    unsigned char n290;                     // 0x290
};

void* sub_00000001414D2300(void*, void*);   // 0x00000001414D2300

// 0x00000001414CBF60
void* sub_00000001414CBF60(Object_1414CBF60* pArg1)
{
    void* pLocal1 = &pArg1->n290;
    int nLocal2 = pArg1->n260;
    return sub_00000001414D2300(pLocal1, &nLocal2);
}
