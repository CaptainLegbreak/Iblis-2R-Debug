// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FC2AB0;
struct Object_143FC2AB0_1;
struct Object_143FC2AB0
{
    unsigned char n00;                  // 0x00
};
struct Object_143FC2AB0_1
{
    unsigned char n00;                  // 0x00
};

int sub_0000000140FAF2F0(void*);   // 0x0000000140FAF2F0
bool sub_0000000140FB2D00(void*, void*, void*);   // 0x0000000140FB2D00

// 0x0000000143FC2AB0
bool sub_0000000143FC2AB0(Object_143FC2AB0* pArg1, Object_143FC2AB0_1* pArg2)
{
    return !sub_0000000140FB2D00(&pArg1->n00, &pArg2->n00, (void*)(unsigned long long)(unsigned int)sub_0000000140FAF2F0(&pArg1->n00));
}
