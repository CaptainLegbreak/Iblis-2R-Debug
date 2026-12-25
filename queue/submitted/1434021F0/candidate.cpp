// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


unsigned short sub_0000000143401AC0(void*, int);   // 0x0000000143401AC0

// 0x00000001434021F0
bool sub_00000001434021F0(void* pArg1, int nArg2)
{
    return nArg2 >= 768 && sub_0000000143401AC0(pArg1, nArg2) > 255 ? false : true;
}
