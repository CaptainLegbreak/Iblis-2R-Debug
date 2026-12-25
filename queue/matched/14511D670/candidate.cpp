// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14511D670;
struct Object_14511D670_1;
struct Object_14511D670
{
    unsigned char n00;                  // 0x00
};
struct Object_14511D670_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0xF7];
    unsigned char n1A0;                 // 0x1A0
};

void Trap();   // 0x00000001450398C0
bool sub_0000000145054740();   // 0x0000000145054740
bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620
bool sub_00000001450D8060(void*);   // 0x00000001450D8060
void* sub_00000001450D8570(void*);   // 0x00000001450D8570

// 0x000000014511D670
void* sub_000000014511D670(Object_14511D670* pArg1)
{
    void* pLocal1;
    if (!sub_00000001450D8060(&pArg1->n00) || ((pLocal1 = &((Object_14511D670_1*)sub_00000001450D8570(&pArg1->n00))->nA8, sub_00000001450D7620(pLocal1, (void*)4)) && !sub_0000000145054740()))
    {
        Trap();
    }
    return &((Object_14511D670_1*)sub_00000001450D8570(&pArg1->n00))->n1A0;
}
