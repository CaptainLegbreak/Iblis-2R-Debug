// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14511D850;
struct Object_14511D850_1;
struct Object_14511D850
{
    unsigned char n00;                  // 0x00
};
struct Object_14511D850_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0xFF];
    unsigned char n1A8;                 // 0x1A8
};

void Trap();   // 0x00000001450398C0
bool sub_0000000145054740();   // 0x0000000145054740
bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620
bool sub_00000001450D80A0(void*);   // 0x00000001450D80A0
void* sub_00000001450D8590(void*);   // 0x00000001450D8590

// 0x000000014511D850
void* sub_000000014511D850(Object_14511D850* pArg1)
{
    void* pLocal1;
    if (!sub_00000001450D80A0(&pArg1->n00) || ((pLocal1 = &((Object_14511D850_1*)sub_00000001450D8590(&pArg1->n00))->nA8, sub_00000001450D7620(pLocal1, (void*)4)) && !sub_0000000145054740()))
    {
        Trap();
    }
    return &((Object_14511D850_1*)sub_00000001450D8590(&pArg1->n00))->n1A8;
}
