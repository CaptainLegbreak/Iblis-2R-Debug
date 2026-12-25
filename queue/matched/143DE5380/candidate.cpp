// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE5380;
struct Object_143DE5380
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
};

extern char g_00000001485EA058[];   // 0x00000001485EA058
void* sub_00000001403FC160(void*, int);   // 0x00000001403FC160
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143CD5E70(void*);   // 0x0000000143CD5E70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143DE5380
void* sub_0000000143DE5380(Object_143DE5380* pArg1)
{
    sub_00000001403FC160(pArg1, 18);
    pArg1->p00 = g_00000001485EA058;
    sub_0000000143CD5E70(&pArg1->n40);
    pArg1->n58 = -1;
    pArg1->p60 = nullptr;
    pArg1->p68 = nullptr;
    return pArg1;
}
