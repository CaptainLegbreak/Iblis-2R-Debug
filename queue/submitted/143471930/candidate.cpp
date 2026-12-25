// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143471930;
struct Object_143471930
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

extern char g_00000001481EED88[];   // 0x00000001481EED88
void* sub_0000000143471990(void*);   // 0x0000000143471990

// 0x0000000143471930
void* sub_0000000143471930(Object_143471930* pArg1)
{
    sub_0000000143471990(pArg1);
    pArg1->p00 = g_00000001481EED88;
    pArg1->p08 = nullptr;
    pArg1->n10 = -1;
    return pArg1;
}
