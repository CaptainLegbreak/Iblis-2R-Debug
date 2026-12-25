// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382CF60;
struct Object_14382CF60
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001406CED40(void*, unsigned char);   // 0x00000001406CED40
// iblis: differs its result is used here
void* sub_000000014382D100(void*, void*);   // 0x000000014382D100
void* sub_000000014382E5A0(void*);   // 0x000000014382E5A0

// 0x000000014382CF60
void* sub_000000014382CF60(Object_14382CF60* pArg1, unsigned char nArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001406CED40(pArg1, nLocal1);
    sub_000000014382D100(&pArg1->n00, sub_000000014382E5A0(pArg3));
    return pArg1;
}
