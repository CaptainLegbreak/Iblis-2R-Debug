// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140379C10;
struct Object_140379C10
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140339860(void*);   // 0x0000000140339860
void sub_0000000140379D60(void*, void*);   // 0x0000000140379D60

// 0x0000000140379C10
void* sub_0000000140379C10_Arg(Object_140379C10* pArg1, void* pArg2)
{
    sub_0000000140339860(&pArg1->n00);
    if (pArg2)
    {
        sub_0000000140379D60(&pArg1->n00, &pArg2);
    }
    return pArg1;
}
