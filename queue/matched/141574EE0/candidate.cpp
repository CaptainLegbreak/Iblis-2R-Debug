// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141574EE0;
struct Object_141574EE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};

void* sub_0000000141574A70(void*);   // 0x0000000141574A70

// 0x0000000141574EE0
void* sub_0000000141574EE0(Object_141574EE0* pArg1)
{
    sub_0000000141574A70(&pArg1->n00);
    pArg1->n10 = 0;
    pArg1->p18 = 0;
    return pArg1;
}
