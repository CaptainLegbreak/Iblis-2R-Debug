// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041A330;
struct Object_14041A330_1;
struct Object_14041A330
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_14041A330_1
{
    int n00;                            // 0x00
};

void sub_0000000143777850(void*, void*, int);   // 0x0000000143777850
void sub_0000000143777CD0(void*);   // 0x0000000143777CD0
void sub_0000000143777E20(void*);   // 0x0000000143777E20

// 0x000000014041A330
void sub_000000014041A330(Object_14041A330* pArg1, Object_14041A330_1* pArg2)
{
    sub_0000000143777CD0(pArg1);
    sub_0000000143777850((char*)pArg1->p00 + pArg1->n10, (char*)pArg1->p08 - pArg1->n10, pArg2->n00);
    sub_0000000143777E20(pArg1);
}
