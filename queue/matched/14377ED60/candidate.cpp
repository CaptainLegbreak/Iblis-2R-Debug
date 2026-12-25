// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x000000014377ED60
void sub_000000014377ED60(void* pArg1, char nArg2)
{
    ((unsigned char*)pArg1)[0] = ((unsigned char*)((void*)"0123456789abcdef"))[nArg2 >> 4 & 15];
    ((unsigned char*)pArg1)[1] = ((unsigned char*)((void*)"0123456789abcdef"))[nArg2 >> 0 & 15];
}
