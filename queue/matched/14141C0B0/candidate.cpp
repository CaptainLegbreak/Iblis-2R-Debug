// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14141C0B0;
struct Object_14141C0B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xD7];
    void* pD8;                          // 0xD8
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    unsigned char nF8;                  // 0xF8
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80

// 0x000000014141C0B0
void* sub_000000014141C0B0(Object_14141C0B0* pArg1)
{
    sub_000000014052EE80(&pArg1->n00);
    pArg1->pD8 = 0;
    pArg1->pE0 = 0;
    pArg1->pE8 = 0;
    pArg1->pF0 = 0;
    pArg1->nF8 = 0;
    return pArg1;
}
