// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143103C10;
struct Object_143103C10_1;
struct Object_143103C10_2;
struct Object_143103C10_3;
struct Object_143103C10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_143103C10_1
{
    int n00;                            // 0x00
};
struct Object_143103C10_2
{
    int n00;                            // 0x00
};
struct Object_143103C10_3
{
    void* p00;                          // 0x00
};


// 0x0000000143103C10
void* sub_0000000143103C10(Object_143103C10* pArg1, Object_143103C10_1* pArg2, Object_143103C10_2* pArg3, Object_143103C10_3* pArg4, void* pArg5)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg3->n00;
    pArg1->p08 = pArg4->p00;
    pArg1->p10 = pArg5;
    return pArg1;
}
