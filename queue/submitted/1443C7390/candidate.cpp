// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001443C7390
int sub_00000001443C7390(void* pArg1, void* pArg2, int nArg3)
{
    return ((unsigned char*)pArg2)[(long long)(short)((unsigned short*)pArg1)[nArg3 * 2]] + ((unsigned char*)pArg2)[(long long)(short)((unsigned short*)pArg1)[nArg3 * 2 + 1]] + 1 >> 1;
}
