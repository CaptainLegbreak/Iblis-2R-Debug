// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14302D190;
struct Object_14302D190
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    void* p48;                          // 0x48
};

void sub_0000000143025980(void*);   // 0x0000000143025980
void sub_0000000143025A40(void*);   // 0x0000000143025A40

// 0x000000014302D190
void* sub_000000014302D190(Object_14302D190* pArg1)
{
    sub_0000000143025A40(&pArg1->n00);
    sub_0000000143025980(&pArg1->n38);
    pArg1->p48 = 0;
    return pArg1;
}
