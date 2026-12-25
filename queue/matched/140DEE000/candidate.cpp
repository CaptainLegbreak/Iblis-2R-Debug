// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DEE000;
struct Object_140DEE000
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    short n10;                              // 0x10
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
};

extern char g_0000000149EAA440[];   // 0x0000000149EAA440
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_0000000140DF05E0(void*, void*);   // 0x0000000140DF05E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140DF13E0(void*);   // 0x0000000140DF13E0

// 0x0000000140DEE000
void sub_0000000140DEE000(void* pArg1, unsigned int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    Object_140DEE000* pLocal1 = (Object_140DEE000*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 153;
    pLocal1->p00 = nullptr;
    pLocal1->n10 = (short)nArg2;
    pLocal1->n12 = (unsigned char)nArg3;
    pLocal1->n13 = (unsigned char)nArg4;
    pLocal1->n14 = nArg5;
    pLocal1->n18 = nArg6;
    sub_0000000140DF05E0(pArg1, pLocal1);
}
