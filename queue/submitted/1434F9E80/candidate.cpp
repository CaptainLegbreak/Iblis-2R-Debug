// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001434FE2A0(void*);   // 0x00000001434FE2A0
namespace IOARC4Unit { 
void* Create(void*, void*);   // 0x0000000143519EA0
}

// 0x00000001434F9E80
void* sub_00000001434F9E80(void* pArg1, void* pArg2)
{
    void* pLocal1 = IOARC4Unit::Create(pArg1, pArg2);
    if (!pLocal1 && pArg2)
    {
        sub_00000001434FE2A0(pArg2);
    }
    return pLocal1;
}
