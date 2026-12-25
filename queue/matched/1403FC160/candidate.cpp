// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403FC160;
struct Object_1403FC160
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

extern void* g_0000000145BDF2F8;   // 0x0000000145BDF2F8
extern char g_0000000145BDF388[];   // 0x0000000145BDF388
void* sub_00000001403FBF80(void*, void*);   // 0x00000001403FBF80

// 0x00000001403FC160
void* sub_00000001403FC160(Object_1403FC160* pArg1, int nArg2)
{
    pArg1->p00 = g_0000000145BDF388;
    pArg1->n08 = nArg2;
    pArg1->p10 = g_0000000145BDF2F8;
    void* pLocal1 = &pArg1->n18;
    sub_00000001403FBF80(pLocal1, nullptr);
    return pArg1;
}
