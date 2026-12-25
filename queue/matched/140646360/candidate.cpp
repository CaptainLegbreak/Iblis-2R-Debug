// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140646360;
struct Object_140646360
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014064A0E0(void*);   // 0x000000014064A0E0

// 0x0000000140646360
bool sub_0000000140646360(Object_140646360* pArg1)
{
    return sub_000000014064A0E0(&pArg1->n00) >= (void*)20;
}
