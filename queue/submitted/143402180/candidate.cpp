// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


unsigned short sub_0000000143401AC0(void*, int);   // 0x0000000143401AC0

// 0x0000000143402180
bool sub_0000000143402180(void* pArg1, int nArg2)
{
    unsigned short nLocal1 = sub_0000000143401AC0(pArg1, nArg2);
    return nLocal1 > 1 && nLocal1 & 255 ? false : true;
}
