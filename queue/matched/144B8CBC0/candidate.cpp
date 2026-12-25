// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B8CBC0;
struct Object_144B8CBC0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000144B84420(void*, int);   // 0x0000000144B84420

// 0x0000000144B8CBC0
bool sub_0000000144B8CBC0(Object_144B8CBC0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n18;
    return *(bool*)sub_0000000144B84420(pLocal1, nArg2);
}
