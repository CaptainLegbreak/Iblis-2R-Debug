// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A12F90;
struct Object_144A12F90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

extern char g_000000014901E540[];   // 0x000000014901E540
void* sub_000000014480B760(void*);   // 0x000000014480B760
void sub_0000000144A130E0(void*);   // 0x0000000144A130E0

// 0x0000000144A12F90
void* sub_0000000144A12F90(Object_144A12F90* pArg1, void* pArg2)
{
    pArg1->p00 = g_000000014901E540;
    pArg1->p08 = pArg2;
    sub_000000014480B760(&pArg1->n10);
    sub_0000000144A130E0(pArg1);
    return pArg1;
}
