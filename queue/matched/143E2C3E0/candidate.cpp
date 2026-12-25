// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E2C3E0;
struct Object_143E2C3E0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_0000000148972270[];   // 0x0000000148972270
extern unsigned char g_0000000148FE1752;   // 0x0000000148FE1752
void* sub_000000014488C140(void*, unsigned char);   // 0x000000014488C140

// 0x0000000143E2C3E0
void* sub_0000000143E2C3E0(Object_143E2C3E0* pArg1)
{
    pArg1->p00 = g_0000000148972270;
    void* pLocal1 = &pArg1->n08;
    sub_000000014488C140(pLocal1, g_0000000148FE1752);
    return pArg1;
}
