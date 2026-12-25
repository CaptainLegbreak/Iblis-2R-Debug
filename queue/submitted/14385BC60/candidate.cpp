// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140888430;
struct Object_14385BC60;
struct Object_14385BC60
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140888430(Object_140888430*, void*);   // 0x0000000140888430
void sub_000000014385B370(void*, void*, void*);   // 0x000000014385B370

// 0x000000014385BC60
void sub_000000014385BC60(Object_14385BC60* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140888430((Object_140888430*)(&pArg1->n00), pArg2);
    sub_000000014385B370(pArg1, pArg2, pArg3);
}
