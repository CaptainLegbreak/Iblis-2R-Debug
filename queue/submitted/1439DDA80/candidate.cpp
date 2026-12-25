// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001439DDB70(void*, void*);   // 0x00000001439DDB70
void sub_00000001439E53C0(void*, void*, void*);   // 0x00000001439E53C0

// 0x00000001439DDA80
bool sub_00000001439DDA80(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = (unsigned char)sub_00000001439DDB70(pArg1, pArg3);
    sub_00000001439E53C0(pArg1, pArg2, pArg3);
    return *(bool*)&nLocal1;
}
