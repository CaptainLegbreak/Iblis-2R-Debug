// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415893E0;
struct Object_1415893E0
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20

// 0x00000001415893E0
bool sub_00000001415893E0(Object_1415893E0* pArg1, void* pArg2)
{
    return sub_000000014034CF20(&pArg1->n00, pArg2);
}
