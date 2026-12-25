// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FD1200;
struct Object_143FD1200
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                      // 0x40
};

extern char g_00000001489D8398[];   // 0x00000001489D8398
void* sub_0000000143FD1170(void*);   // 0x0000000143FD1170

// 0x0000000143FD1200
void* sub_0000000143FD1200(Object_143FD1200* pArg1)
{
    sub_0000000143FD1170(pArg1);
    pArg1->p00 = g_00000001489D8398;
    pArg1->n40 = 0;
    return pArg1;
}
