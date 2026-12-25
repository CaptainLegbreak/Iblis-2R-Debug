// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C0B40;
struct Object_1412C0B40
{
    void* p00;                              // 0x00
    char _unk0x08[0x170];
    unsigned char n178;                     // 0x178
};

extern char g_0000000145E6AE00[];   // 0x0000000145E6AE00
void* sub_00000001412AE5A0(void*);   // 0x00000001412AE5A0
void* sub_00000001416FE7B0(void*, void*);   // 0x00000001416FE7B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001412C0B40
void* sub_00000001412C0B40(Object_1412C0B40* pArg1, unsigned char nArg2, void* pArg3)
{
    sub_00000001416FE7B0(pArg1, pArg3);
    sub_00000001412AE5A0(&pArg1->n178);
    pArg1->p00 = g_0000000145E6AE00;
    return pArg1;
}
