// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001439E0A40
void* sub_00000001439E0A40(unsigned long long nArg1)
{
    --nArg1;
    nArg1 |= nArg1 >> 1;
    nArg1 |= nArg1 >> 2;
    nArg1 |= nArg1 >> 4;
    unsigned long long nLocal1 = 1;
    for (; nLocal1 < 8; nLocal1 <<= 1)
    {
        nArg1 |= nArg1 >> (unsigned int)(nLocal1 << 3);
    }
    ++nArg1;
    return (void*)nArg1;
}
