// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144E39BA0;
struct Object_144E39BA0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void* sub_0000000143C22BA0(void*, int);   // 0x0000000143C22BA0

// 0x0000000144E39BA0
void* sub_0000000144E39BA0(Object_144E39BA0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n90;
    return sub_0000000143C22BA0(pLocal1, nArg2);
}
