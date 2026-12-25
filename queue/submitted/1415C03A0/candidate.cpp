// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001415C2EA0(void*, void*);   // 0x00000001415C2EA0
void* sub_00000001415C3280(void*);   // 0x00000001415C3280
void sub_00000001415C34E0(void*);   // 0x00000001415C34E0
void sub_00000001415C4000(void*, void*);   // 0x00000001415C4000

// 0x00000001415C03A0
void* sub_00000001415C03A0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    for (; sub_00000001415C2EA0(pArg2, pArg3); sub_00000001415C34E0(pArg2))
    {
        sub_00000001415C4000(&nArg4, sub_00000001415C3280(pArg2));
    }
    return pArg1;
}
