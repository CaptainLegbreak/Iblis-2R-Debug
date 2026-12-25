// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140352C00;
struct Object_140352C00_1;
struct Object_140352C00_2;
struct Object_140352C00
{
    int n00;                            // 0x00
};
struct Object_140352C00_1
{
    int n00;                            // 0x00
};
struct Object_140352C00_2
{
    int n00;                            // 0x00
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000140352D60(void*);   // 0x0000000140352D60

// 0x0000000140352C00
int sub_0000000140352C00(Object_140352C00_1* pArg1, void* pArg2)
{
    int nLocal1 = ((Object_140352C00*)sub_0000000140352D60(pArg1))->n00;
    pArg1->n00 = ((Object_140352C00_2*)sub_0000000140352C80(pArg2))->n00;
    return nLocal1;
}
