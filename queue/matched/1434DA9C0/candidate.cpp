// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434DA9C0;
struct Object_1434DA9C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    void* pB8;                          // 0xB8
    int nC0;                            // 0xC0
    char _unk0xC4[0x4];
    void* pC8;                          // 0xC8
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80

// 0x00000001434DA9C0
void* sub_00000001434DA9C0(Object_1434DA9C0* pArg1)
{
    sub_000000014052EE80(&pArg1->n00);
    pArg1->pB8 = 0;
    pArg1->nC0 = 0;
    pArg1->pC8 = 0;
    return pArg1;
}
