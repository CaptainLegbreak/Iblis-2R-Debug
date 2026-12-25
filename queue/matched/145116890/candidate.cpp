// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145116890;
struct Object_145116890_1;
struct Object_145116890
{
    unsigned char n00;                  // 0x00
};
struct Object_145116890_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0xA7];
    unsigned char n150;                 // 0x150
};

void sub_0000000141A0A280(void*, void*);   // 0x0000000141A0A280
void Trap();   // 0x00000001450398C0
bool sub_0000000145054740();   // 0x0000000145054740
bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620
bool sub_00000001450D7AE0(void*);   // 0x00000001450D7AE0
void* sub_00000001450D82B0(void*);   // 0x00000001450D82B0

// 0x0000000145116890
void sub_0000000145116890(Object_145116890* pArg1, void* pArg2)
{
    void* pLocal1;
    if (!sub_00000001450D7AE0(&pArg1->n00) || ((pLocal1 = &((Object_145116890_1*)sub_00000001450D82B0(&pArg1->n00))->nA8, sub_00000001450D7620(pLocal1, (void*)4)) && !sub_0000000145054740()))
    {
        Trap();
    }
    void* pLocal2 = &((Object_145116890_1*)sub_00000001450D82B0(&pArg1->n00))->n150;
    sub_0000000141A0A280(pLocal2, pArg2);
}
