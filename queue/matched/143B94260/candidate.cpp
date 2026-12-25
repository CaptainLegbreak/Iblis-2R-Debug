// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B94260;
struct Object_143B94260
{
    void* p00;                          // 0x00
};

extern "C" void free(void*);
void* sub_0000000143B98950(void*);   // 0x0000000143B98950
void sub_0000000143BA3DE0(void*);   // 0x0000000143BA3DE0
void* sub_0000000143BA3EE0(void*, void*, void*, void*, int);   // 0x0000000143BA3EE0

// 0x0000000143B94260
void* sub_0000000143B94260(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    Object_143B94260* pLocal2 = (Object_143B94260*)sub_0000000143B98950((void*)18568);
    pLocal2->p00 = pArg1;
    sub_0000000143BA3DE0(pLocal2);
    void* pLocal1 = sub_0000000143BA3EE0(pLocal2, pArg2, pArg3, pArg4, nArg5);
    free(pLocal2);
    return pLocal1;
}
