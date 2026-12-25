// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143520D70;
struct Object_143520D70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

int sub_0000000143520D00(void*);   // 0x0000000143520D00

// 0x0000000143520D70
void sub_0000000143520D70(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143520D70* pLocal1 = (Object_143520D70*)pArg1;
    int nLocal2 = sub_0000000143520D00(pArg3);
    int nLocal3 = nLocal2;
    if (pLocal1 && pLocal1->p00)
    {
        ((void (*)(int, void*))pLocal1->p00)(nLocal3, pLocal1->p08);
    }
}
