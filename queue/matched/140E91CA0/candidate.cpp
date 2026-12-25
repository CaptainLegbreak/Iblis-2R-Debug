// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E91CA0;
struct Object_140E91CA0
{
    void* p00;                          // 0x00
};


// 0x0000000140E91CA0
void sub_0000000140E91CA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_140E91CA0* pArg6)
{
    if (pArg6->p00)
    {
        return;
    }
    void* pLocal1 = pArg2;
    void* pLocal2 = ((void* (*)(void*, void*, void*, void*))pLocal1)(pArg3, pArg4, pArg1, pArg5);
    if (pLocal2)
    {
        pArg6->p00 = pLocal2;
    }
}
