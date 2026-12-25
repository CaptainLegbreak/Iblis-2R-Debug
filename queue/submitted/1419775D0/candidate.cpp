// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419775D0;
struct Object_1419775D0_1;
struct Object_1419775D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1419775D0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140343EB0(void*, void*);   // 0x0000000140343EB0

// 0x00000001419775D0
void* sub_00000001419775D0(Object_1419775D0* pArg1, Object_1419775D0_1* pArg2)
{
    pArg1->p00 = sub_0000000140343EB0(&pArg2->n00, 0);
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    return pArg1;
}
