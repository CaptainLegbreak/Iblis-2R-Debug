// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001435B02F0
bool sub_00000001435B02F0(void* pArg1, unsigned long long nArg2)
{
    return ((((unsigned char*)pArg1)[nArg2 / 8]) & 128 >> (nArg2 % 8)) != 0;
}
