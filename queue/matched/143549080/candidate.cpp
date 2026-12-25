// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000143549080
void sub_0000000143549080(void* pArg1, unsigned short nArg2)
{
    ((unsigned char*)pArg1)[0] = (unsigned char)(nArg2 >> 8);
    ((unsigned char*)pArg1)[1] = *(unsigned char*)&nArg2;
}
