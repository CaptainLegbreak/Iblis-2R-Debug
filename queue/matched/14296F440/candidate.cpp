// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14296F440;
struct Object_14296F440
{
    void* p00;                          // 0x00
};


// 0x000000014296F440
bool sub_000000014296F440(void* pArg1, int nArg2, Object_14296F440* pArg3)
{
    void* pLocal1 = pArg1;
    if (pArg3)
    {
        pArg3->p00 = (void*)((long long*)pLocal1)[nArg2];
    }
    return true;
}
