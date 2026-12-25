// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141094CF0;
struct Object_141094CF0
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_000000014108C010(void*);   // 0x000000014108C010
void* sub_000000014108C030(void*);   // 0x000000014108C030
void* sub_0000000141094D40(void*);   // 0x0000000141094D40

// 0x0000000141094CF0
void* sub_0000000141094CF0(Object_141094CF0* pArg1)
{
    sub_00000001406E6B50(sub_000000014108C030(&pArg1->n00));
    sub_0000000141094D40(sub_000000014108C010(&pArg1->n00));
    return pArg1;
}
