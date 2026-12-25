// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140564440;
struct Object_140564440
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};

void sub_0000000140563990(void*, void*);   // 0x0000000140563990

// 0x0000000140564440
void* sub_0000000140564440(Object_140564440* pArg1, int nArg2, int nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->p08 = 0;
    sub_0000000140563990(&pArg1->p08, &pArg1->n00);
    sub_0000000140563990(&pArg1->p08, &pArg1->n04);
    return pArg1;
}
