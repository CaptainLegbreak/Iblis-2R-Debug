// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000143529DA0
void sub_0000000143529DA0(unsigned int nArg1, void* b)
{
    int i = 3;
    for (; i >= 0; --i)
    {
        ((unsigned char*)b)[i] = *(unsigned char*)&nArg1;
        nArg1 = nArg1 >> 8;
    }
}
