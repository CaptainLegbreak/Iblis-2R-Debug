// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000141A058F0
int sub_0000000141A058F0(void* pArg1)
{
    return ((unsigned char*)pArg1)[0] - 1 + (((unsigned char*)pArg1)[1] - 1) * 255 + (((unsigned char*)pArg1)[2] - 1) * 255 * 255 + (((unsigned char*)pArg1)[3] - 1) * 255 * 255 * 255;
}
