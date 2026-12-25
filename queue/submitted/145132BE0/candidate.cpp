// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145132BE0;
struct Object_145132BE0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x58];
    unsigned char nE1;                  // 0xE1
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960

// 0x0000000145132BE0
unsigned char sub_0000000145132BE0(Object_145132BE0* pArg1)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n88);
    unsigned char nLocal2 = pArg1->nE1;
    sub_0000000141066960(&pLocal1);
    return (unsigned char)nLocal2;
}
