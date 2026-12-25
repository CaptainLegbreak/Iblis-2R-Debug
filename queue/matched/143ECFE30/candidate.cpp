// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143ECFE30;
struct Object_143ECFE30
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    unsigned char n180;                     // 0x180
    char _unk0x181[0x17];
    unsigned char n198;                     // 0x198
    unsigned char n199;                     // 0x199
};

extern char g_00000001489B1300[];   // 0x00000001489B1300
void* sub_00000001415B5BF0(void*, void*, void*);   // 0x00000001415B5BF0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143ECFC80(void*);   // 0x0000000143ECFC80

// 0x0000000143ECFE30
void* sub_0000000143ECFE30(Object_143ECFE30* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B1300;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    pArg1->p178 = nullptr;
    sub_0000000143ECFC80(&pArg1->n180);
    pArg1->n198 = 0;
    pArg1->n199 = 1;
    return pArg1;
}
