// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140379EA0;
struct Object_140379EA0
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140379DB0(void*, void*);   // 0x0000000140379DB0
void* sub_0000000140387AA0(void*, void*);   // 0x0000000140387AA0

// 0x0000000140379EA0
void* sub_0000000140379EA0(Object_140379EA0* pArg1, void* pArg2)
{
    if (pArg2)
    {
        sub_0000000140379DB0(&pArg1->n00, &pArg2);
    }
    else
    {
        sub_0000000140387AA0(&pArg1->n00, 0);
    }
    return pArg1;
}
