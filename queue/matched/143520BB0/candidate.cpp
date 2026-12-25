// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143520BB0;
struct Object_143520BB0_1;
struct Object_143520BB0
{
    void* p00;                          // 0x00
};
struct Object_143520BB0_1
{
    int n00;                            // 0x00
};

int sub_0000000143520D00(void*);   // 0x0000000143520D00

// 0x0000000143520BB0
void* sub_0000000143520BB0(void* pArg1, Object_143520BB0_1* pArg2, Object_143520BB0* pArg3)
{
    int nLocal1 = sub_0000000143520D00(pArg3->p00);
    pArg2->n00 = nLocal1;
    return pArg2;
}
