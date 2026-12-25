// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143845D00;
struct Object_143845D00
{
    unsigned char n00;                      // 0x00
};

void sub_00000001438446B0(void*, void*);   // 0x00000001438446B0
void sub_0000000143844730(void*, void*, void*, unsigned char);   // 0x0000000143844730
void* sub_0000000143845730(void*);   // 0x0000000143845730

// 0x0000000143845D00
void sub_0000000143845D00(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001438446B0(&pArg2, &pArg3);
    unsigned char nLocal1;
    sub_0000000143844730(pArg1, sub_0000000143845730(&pArg2), &((Object_143845D00*)sub_0000000143845730(&pArg3))->n00, nLocal1);
}
