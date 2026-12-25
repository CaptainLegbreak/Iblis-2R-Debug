// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF23F0;
struct Object_142DF23F0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void sub_0000000142DD9DF0(void*, void*, int, int, int);   // 0x0000000142DD9DF0

// 0x0000000142DF23F0
void* sub_0000000142DF23F0(Object_142DF23F0* pArg1, void* pArg2)
{
    sub_0000000142DD9DF0(pArg2, pArg1->p00, pArg1->n0C, pArg1->n08, 0);
    return pArg2;
}
