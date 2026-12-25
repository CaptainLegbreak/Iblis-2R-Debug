// The code of 0x000000014511B870 with other addresses and constants; the names are placeholders.
struct Object_14511BC30;
struct Object_14511BC30_1;
struct Object_14511BC30
{
    unsigned char n00;                  // 0x00
};
struct Object_14511BC30_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xD3];
    unsigned char n17C;                     // 0x17C
};

void Trap();   // 0x00000001450398C0
bool sub_0000000145054740();   // 0x0000000145054740
bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620
bool sub_00000001450D7BE0(void*);   // 0x00000001450D7BE0
void* sub_00000001450D8330(void*);   // 0x00000001450D8330

// 0x000000014511BC30
void* sub_000000014511BC30(Object_14511BC30* pArg1)
{
    void* pLocal1;
    if (!sub_00000001450D7BE0(&pArg1->n00) || ((pLocal1 = &((Object_14511BC30_1*)sub_00000001450D8330(&pArg1->n00))->nA8, sub_00000001450D7620(pLocal1, (void*)4)) && !sub_0000000145054740()))
    {
        Trap();
    }
    return &((Object_14511BC30_1*)sub_00000001450D8330(&pArg1->n00))->n17C;
}
