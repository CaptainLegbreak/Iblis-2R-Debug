// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001405414F0(void*, unsigned char);   // 0x00000001405414F0

// 0x000000014053BA80
void sub_000000014053BA80(void* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 16; ++nLocal1)
    {
        sub_00000001405414F0(pArg1, *(unsigned char*)((char*)&nLocal1 + 0));
    }
}
