// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DB4CD0;
struct Object_143DB4CD0_1;
struct Object_143DB4CD0
{
    void* p00;                          // 0x00
};
struct Object_143DB4CD0_1
{
    int n00;                            // 0x00
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000143DB1D40(void*);   // 0x0000000143DB1D40

// 0x0000000143DB4CD0
void sub_0000000143DB4CD0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = ((Object_143DB4CD0*)sub_0000000143DB1D40(pArg2))->p00;
    void* pLocal2 = pArg1;
    int nLocal3 = ((Object_143DB4CD0_1*)sub_0000000140472AD0(pArg4))->n00;
    int nLocal4 = ((Object_143DB4CD0_1*)sub_0000000140472AD0(pArg3))->n00;
    ((void (*)(void*, int, int))pLocal2)(pLocal1, nLocal4, nLocal3);
}
