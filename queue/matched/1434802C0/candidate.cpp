// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


unsigned short sub_00000001433DDA90(void*, int);   // 0x00000001433DDA90

// 0x00000001434802C0
bool sub_00000001434802C0(void* pArg1, int nArg2)
{
    return sub_00000001433DDA90(pArg1, nArg2) == 91 && sub_00000001433DDA90(pArg1, nArg2 + 1) == 58 ? true : false;
}
