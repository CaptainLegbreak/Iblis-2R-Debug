// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14450DC70;
struct Object_14450DC70
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
};

void sub_000000014450DF60(void*, int);   // 0x000000014450DF60

// 0x000000014450DC70
void sub_000000014450DC70(Object_14450DC70* pArg1, void* pArg2)
{
    pArg1->n00 = 0;
    pArg1->n04 = 255;
    pArg1->n08 = -24;
    pArg1->p10 = pArg2;
    pArg1->n0C = 0;
    sub_000000014450DF60(pArg1, 0);
}
