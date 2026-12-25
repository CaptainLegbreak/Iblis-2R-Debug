// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141564E30;
struct Object_141564E30_1;
struct Object_141564E30
{
    void* p00;                          // 0x00
};
struct Object_141564E30_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000141565EB0(void*);   // 0x0000000141565EB0

// 0x0000000141564E30
bool sub_0000000141564E30(Object_141564E30* pArg1, Object_141564E30_1* pArg2)
{
    return sub_0000000141565EB0(&pArg2->n00) == pArg1->p00;
}
