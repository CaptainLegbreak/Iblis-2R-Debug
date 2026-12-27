// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001433A01C0(void*, void*);   // 0x00000001433A01C0
bool sub_00000001433A05C0(void*);   // 0x00000001433A05C0

// 0x0000000143365DC0
bool sub_0000000143365DC0(void* pArg1, void* pArg2)
{
    if (pArg2 && sub_00000001433A05C0(pArg2))
    {
        return sub_00000001433A01C0(pArg1, pArg2);
    }
}
