// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14511B870;
struct Object_14511B870_1;
struct Object_14511B870
{
    unsigned char n00;                  // 0x00
};
struct Object_14511B870_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0xD1];
    unsigned char n17A;                 // 0x17A
};

void Trap();   // 0x00000001450398C0
bool sub_0000000145054740();   // 0x0000000145054740
bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620
bool sub_00000001450D7B60(void*);   // 0x00000001450D7B60
void* sub_00000001450D82F0(void*);   // 0x00000001450D82F0

// 0x000000014511B870
void* sub_000000014511B870(Object_14511B870* pArg1)
{
    void* pLocal1;
    if (!sub_00000001450D7B60(&pArg1->n00) || ((pLocal1 = &((Object_14511B870_1*)sub_00000001450D82F0(&pArg1->n00))->nA8, sub_00000001450D7620(pLocal1, (void*)4)) && !sub_0000000145054740()))
    {
        Trap();
    }
    return &((Object_14511B870_1*)sub_00000001450D82F0(&pArg1->n00))->n17A;
}
