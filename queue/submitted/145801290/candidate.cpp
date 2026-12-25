// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145801290;
struct Object_145801290
{
    unsigned char n00;                      // 0x00
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x0000000145801290
void* sub_0000000145801290(void** pArg1, Object_145801290* pArg2)
{
    Erase(*pArg1, &pArg2->n00);
    return pArg1;
}
