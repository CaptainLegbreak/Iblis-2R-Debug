// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145810250;
struct Object_145810250_1;
struct Object_145810250_2;
struct Object_145810250
{
    void* p00;                          // 0x00
};
struct Object_145810250_1
{
    void* p00;                          // 0x00
};
struct Object_145810250_2
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403EB6D0(void*);   // 0x00000001403EB6D0
void* sub_0000000140600BA0(void*);   // 0x0000000140600BA0

// 0x0000000145810250
void* sub_0000000145810250(Object_145810250* pArg1, Object_145810250_2* pArg2)
{
    pArg1->p00 = ((Object_145810250_1*)sub_0000000140600BA0(&pArg2->n00))->p00;
    sub_00000001403EB6D0(pArg2);
    return pArg1;
}
