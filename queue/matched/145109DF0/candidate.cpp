// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1450F1110;
struct Object_145109DF0;
struct Object_145109DF0_1;
struct Object_145109DF0
{
    unsigned char n00;                  // 0x00
};
struct Object_145109DF0_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x7F];
    unsigned char n128;                 // 0x128
};

void Trap();   // 0x00000001450398C0
bool sub_0000000145054740();   // 0x0000000145054740
bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620
bool sub_00000001450D7AE0(void*);   // 0x00000001450D7AE0
void* sub_00000001450D82B0(void*);   // 0x00000001450D82B0
void sub_00000001450F1110(Object_1450F1110*, void*, unsigned char, unsigned char);   // 0x00000001450F1110

// 0x0000000145109DF0
void sub_0000000145109DF0(Object_145109DF0* pArg1, void* pArg2)
{
    void* pLocal1;
    if (!sub_00000001450D7AE0(&pArg1->n00) || ((pLocal1 = &((Object_145109DF0_1*)sub_00000001450D82B0(&pArg1->n00))->nA8, sub_00000001450D7620(pLocal1, (void*)4)) && !sub_0000000145054740()))
    {
        Trap();
    }
    void* pLocal2 = &((Object_145109DF0_1*)sub_00000001450D82B0(&pArg1->n00))->n128;
    sub_00000001450F1110((Object_1450F1110*)pLocal2, pArg2, 0, 0);
}
