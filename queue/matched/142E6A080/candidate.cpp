// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E6A080;
struct Object_142E6A080
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000142DCF8A0(void*, void*, unsigned char);   // 0x0000000142DCF8A0

// 0x0000000142E6A080
void* sub_0000000142E6A080(Object_142E6A080* pArg1, unsigned char* pArg2)
{
    return sub_0000000142DCF8A0(&pArg1->n00, (void*)0x400, *pArg2);
}
