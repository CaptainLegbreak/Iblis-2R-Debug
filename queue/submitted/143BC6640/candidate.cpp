// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BC6640;
struct Object_143BC6640
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

extern char g_000000014841FF70[];   // 0x000000014841FF70
void* sub_0000000143BC6620(void*);   // 0x0000000143BC6620

// 0x0000000143BC6640
void* sub_0000000143BC6640(Object_143BC6640* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_0000000143BC6620(pArg1);
    pArg1->p00 = g_000000014841FF70;
    pArg1->p08 = pArg2;
    pArg1->n10 = nArg3;
    return pArg1;
}
