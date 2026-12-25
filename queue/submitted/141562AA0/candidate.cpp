// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141562AA0;
struct Object_141562AA0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};


// 0x0000000141562AA0
bool sub_0000000141562AA0(void* pArg1, void* pArg2)
{
    Object_141562AA0* pLocal1 = (Object_141562AA0*)pArg1;
    for (; pLocal1; pLocal1 = (Object_141562AA0*)pLocal1->p08)
    {
        if (pLocal1->p00 == pArg2)
        {
            return true;
        }
    }
    return false;
}
