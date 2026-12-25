// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143938810;
struct Object_143938810_1;
struct Object_143938810_1
{
    char _unk0x00[0x54];
    unsigned char n54;                      // 0x54
    char _unk0x55[0x3];
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
};
struct Object_143938810
{
    char _unk0x00[0x8];
    Object_143938810_1* p08;                // 0x08
};

bool sub_0000000143961290(void*);   // 0x0000000143961290
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143971620(void*);   // 0x0000000143971620
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001439940D0(void*);   // 0x00000001439940D0

// 0x0000000143938810
bool sub_0000000143938810(Object_143938810* pArg1)
{
    if (pArg1->p08->p68)
        return sub_00000001439940D0(pArg1->p08->p68);
    else if (pArg1->p08->n54)
        return sub_0000000143971620(pArg1->p08->p58);
    else
        return sub_0000000143961290(pArg1->p08->p60);
}
