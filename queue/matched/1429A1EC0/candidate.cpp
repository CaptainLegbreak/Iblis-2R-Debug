// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429A1EC0;
struct Object_1429A1EC0
{
    char _unk0x00[0x398];
    void* p398;                         // 0x398
    void* p3A0;                         // 0x3A0
};


// 0x00000001429A1EC0
bool sub_00000001429A1EC0(Object_1429A1EC0* pArg1, void* pArg2)
{
    if (pArg1->p3A0 == pArg2)
    {
        return true;
    }
    while (pArg1)
    {
        if (pArg1 == pArg2)
        {
            return true;
        }
        pArg1 = (Object_1429A1EC0*)pArg1->p398;
    }
    return false;
}
