// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435DC920;
struct sub_0000000143537A40_Callback;
struct Object_1435DC920
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x37];
    void* p48;                              // 0x48
    char _unk0x50[0x8];
    void* p58;                              // 0x58
};

void* sub_0000000143537330();   // 0x0000000143537330
void sub_0000000143537A40(sub_0000000143537A40_Callback*, void*);   // 0x0000000143537A40
void sub_0000000143791430(void**);   // 0x0000000143791430

// 0x00000001435DC920
void sub_00000001435DC920(Object_1435DC920* pArg1)
{
    sub_0000000143791430((void**)(&pArg1->n10));
    if (pArg1->p48)
    {
        sub_0000000143537A40((sub_0000000143537A40_Callback*)sub_0000000143537330(), pArg1->p48);
        pArg1->p48 = nullptr;
    }
    if (pArg1->p58)
    {
        sub_0000000143537A40((sub_0000000143537A40_Callback*)sub_0000000143537330(), pArg1->p58);
        pArg1->p58 = nullptr;
    }
}
