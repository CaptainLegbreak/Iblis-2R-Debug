// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A115A0;
struct Object_140A115A0
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000140A105E0(void*, void*);   // 0x0000000140A105E0

// 0x0000000140A115A0
bool sub_0000000140A115A0(Object_140A115A0** pArg1, void* pArg2)
{
    return sub_0000000140A105E0(&(*pArg1)->n00, pArg2);
}
