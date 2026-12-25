// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143391040;
struct Object_143391040
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1A7];
    unsigned char n1A8;                 // 0x1A8
};

void* sub_000000014336EBD0(void*, void*);   // 0x000000014336EBD0
void* sub_000000014339D430(void*);   // 0x000000014339D430
void sub_000000014339FFB0(void*, void*);   // 0x000000014339FFB0

// 0x0000000143391040
void* sub_0000000143391040(Object_143391040* pArg1)
{
    void* pLocal1 = sub_000000014339D430(&pArg1->n00);
    void* pLocal2 = sub_000000014336EBD0(sub_000000014339D430(&pArg1->n00), &pLocal1);
    if (pLocal2)
    {
        sub_000000014339FFB0(pLocal2, &pArg1->n1A8);
    }
    return pLocal2;
}
