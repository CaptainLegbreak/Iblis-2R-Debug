// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A11630;
struct Object_140A11630
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000140A105E0(void*, void*);   // 0x0000000140A105E0

// 0x0000000140A11630
bool sub_0000000140A11630(void** pArg1, Object_140A11630* pArg2)
{
    return sub_0000000140A105E0(&pArg2->n00, *pArg1);
}
