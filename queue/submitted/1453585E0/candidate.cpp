// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453585E0;
struct Object_1453585E0
{
    void* p00;                              // 0x00
    char _unk0x08[0xE0];
    unsigned char nE8;                      // 0xE8
};

extern char g_0000000149405B50[];   // 0x0000000149405B50
void* sub_0000000145355300(void*, void*);   // 0x0000000145355300
void* sub_0000000145355BA0(void*);   // 0x0000000145355BA0
void* sub_000000014535A700(void*);   // 0x000000014535A700

// 0x00000001453585E0
void* sub_00000001453585E0(Object_1453585E0* pArg1, void* pArg2)
{
    sub_0000000145355300(pArg1, sub_0000000145355BA0(pArg2));
    pArg1->p00 = g_0000000149405B50;
    sub_000000014535A700(&pArg1->nE8);
    return pArg1;
}
