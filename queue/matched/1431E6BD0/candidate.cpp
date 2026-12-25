// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_142D6B8A0;

bool sub_0000000142D6B8A0(Object_142D6B8A0*);   // 0x0000000142D6B8A0

// 0x00000001431E6BD0
int sub_00000001431E6BD0(void* pArg1)
{
    void* pLocal1;
    if ((E8)sub_0000000142D6B8A0((Object_142D6B8A0*)pArg1) == E8())
    {
        pLocal1 = (void*)2;
    }
    else
    {
        pLocal1 = (void*)4;
    }
    return *(int*)((char*)&pLocal1 + 0);
}
