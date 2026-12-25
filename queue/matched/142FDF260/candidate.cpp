// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FDF260;
struct Object_142FDF260_1;
struct Object_142FDF260_2;
struct Object_142FDF260
{
    void* p00;                          // 0x00
};
struct Object_142FDF260_1
{
    void* p00;                          // 0x00
};
struct Object_142FDF260_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000142FDDA40(void*);   // 0x0000000142FDDA40
void sub_0000000142FDF230(void**);   // 0x0000000142FDF230

// 0x0000000142FDF260
void sub_0000000142FDF260(Object_142FDF260* pArg1, Object_142FDF260_2* pArg2)
{
    pArg1->p00 = ((Object_142FDF260_1*)sub_0000000142FDDA40(&pArg2->n00))->p00;
    sub_0000000142FDF230((void**)pArg2);
}
