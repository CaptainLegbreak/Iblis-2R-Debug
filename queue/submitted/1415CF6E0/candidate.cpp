// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415CF6E0;
struct Object_1415CF6E0
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    void* p180;                             // 0x180
};

bool sub_0000000140336790();   // 0x0000000140336790

// 0x00000001415CF6E0
unsigned char sub_00000001415CF6E0(Object_1415CF6E0* pArg1)
{
    if (!pArg1->p168)
        return 0;
    if (!pArg1->p170)
        return 0;
    if (sub_0000000140336790() && !pArg1->p178)
        return 0;
    if (!pArg1->p180)
        return 0;
    return 1;
}
