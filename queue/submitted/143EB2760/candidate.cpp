// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EB2760;
struct Object_143EB2760
{
    unsigned char n00;                  // 0x00
};


// 0x0000000143EB2760
int CodecGetRunBits(void* pArg1)
{
    int nLocal1 = 0;
    unsigned long long nLocal2 = 1;
    while (nLocal2 < 4 && ((Object_143EB2760*)((char*)pArg1 + nLocal2))->n00 != *(unsigned char*)((char*)((char*)pArg1 + nLocal2) + -1))
    {
        nLocal2 <<= 1;
        ++nLocal1;
    }
    return nLocal1;
}
