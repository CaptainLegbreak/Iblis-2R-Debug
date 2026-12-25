// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141094C10;
struct Object_141094C10
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_0000000141083480(void*, void*, void*);   // 0x0000000141083480
void* sub_000000014108C020(void*);   // 0x000000014108C020
void* sub_000000014108C050(void*);   // 0x000000014108C050
void* sub_0000000141094C90(void*);   // 0x0000000141094C90

// 0x0000000141094C10
void* sub_0000000141094C10(Object_141094C10* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001406E6980(sub_000000014108C050(&pArg1->n00));
    void* pLocal2 = sub_0000000141094C90(sub_000000014108C020(&pArg1->n00));
    sub_0000000141083480(pArg2, pLocal1, pLocal2);
    return pArg2;
}
