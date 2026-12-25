// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144857150;
struct Object_144857150
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};

void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_000000014483DF90(void*, void*, void*);   // 0x000000014483DF90

// 0x0000000144857150
void sub_0000000144857150(Object_144857150* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_0000000144817620(&pArg1->n20);
    sub_000000014483DF90(pLocal1, &pArg1->n08, pLocal2);
}
