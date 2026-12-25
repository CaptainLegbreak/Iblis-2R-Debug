// The code of 0x000000014511B870 with other addresses and constants; the names are placeholders.
struct Object_14511C1D0;
struct Object_14511C1D0_1;
struct Object_14511C1D0
{
    unsigned char n00;                  // 0x00
};
struct Object_14511C1D0_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xD7];
    unsigned char n180;                     // 0x180
};

void Trap();   // 0x00000001450398C0
bool sub_0000000145054740();   // 0x0000000145054740
bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620
bool sub_00000001450D7CA0(void*);   // 0x00000001450D7CA0
void* sub_00000001450D8390(void*);   // 0x00000001450D8390

// 0x000000014511C1D0
void* sub_000000014511C1D0(Object_14511C1D0* pArg1)
{
    void* pLocal1;
    if (!sub_00000001450D7CA0(&pArg1->n00) || ((pLocal1 = &((Object_14511C1D0_1*)sub_00000001450D8390(&pArg1->n00))->nA8, sub_00000001450D7620(pLocal1, (void*)4)) && !sub_0000000145054740()))
    {
        Trap();
    }
    return &((Object_14511C1D0_1*)sub_00000001450D8390(&pArg1->n00))->n180;
}
