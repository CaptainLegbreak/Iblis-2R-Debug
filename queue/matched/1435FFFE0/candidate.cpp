// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FFFE0;
struct Object_1435FFFE0
{
    unsigned char n00;                      // 0x00
};

bool bcIsFileOpen(void*);   // 0x00000001437913F0

// 0x00000001435FFFE0
bool sub_00000001435FFFE0(Object_1435FFFE0* pArg1)
{
    return pArg1 && bcIsFileOpen(&pArg1->n00);
}
