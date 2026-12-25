// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F61CD0;
struct Object_142F61CD0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
bool sub_0000000142B243B0(void*, void*);   // 0x0000000142B243B0
void sub_0000000142E8AF80(void*, int, void*, void*);   // 0x0000000142E8AF80

// 0x0000000142F61CD0
void sub_0000000142F61CD0(Object_142F61CD0* pArg1, int nArg2, void** pArg3, void* pArg4)
{
    if (sub_0000000142B243B0(&pArg1->n08, sub_0000000141119BC0(*pArg3)))
        sub_0000000142E8AF80(pArg1->p00, nArg2, pArg3, pArg4);
}
