// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A15090;
struct Object_141A15090
{
    char _unk0x00[0x2E8];
    void* p2E8;                         // 0x2E8
};

bool CPHandleIsValid(void*);   // 0x0000000141A0F2E0
int sub_0000000141A0F780(void*, void*, void*, void*);   // 0x0000000141A0F780

// 0x0000000141A15090
int sub_0000000141A15090(Object_141A15090* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 2;
    if (CPHandleIsValid(pArg1->p2E8))
    {
        nLocal1 = sub_0000000141A0F780(pArg1->p2E8, pArg2, pArg3, pArg4);
    }
    return nLocal1;
}
