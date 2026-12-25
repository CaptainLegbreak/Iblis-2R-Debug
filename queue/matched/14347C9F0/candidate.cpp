// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14347C9F0;
struct Object_14347C9F0_1;
struct Object_14347C9F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14347C9F0_1
{
    int n00;                            // 0x00
};

bool sub_000000014347CC10(int);   // 0x000000014347CC10

// 0x000000014347C9F0
void* sub_000000014347C9F0(Object_14347C9F0* pArg1, int nArg2, Object_14347C9F0_1* pArg3)
{
    if ((char)sub_000000014347CC10(pArg3->n00))
    {
        return 0;
    }
    switch (nArg2)
    {
    case 1:
        return pArg1->p00;
    case 0:
        return pArg1->p08;
    }
    pArg3->n00 = 1;
    return 0;
}
