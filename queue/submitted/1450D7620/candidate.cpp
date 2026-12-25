// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001450D7620
bool sub_00000001450D7620(void* pArg1, unsigned long long nArg2)
{
    return (((int*)pArg1)[(nArg2 / 32)] & 1 << (nArg2 % 32)) != 0;
}
