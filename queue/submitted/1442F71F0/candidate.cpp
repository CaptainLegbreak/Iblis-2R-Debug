// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001442F8580(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001442F8580
void sub_00000001442F8600(char, void*, void*, void*, void*);   // 0x00000001442F8600

// 0x00000001442F71F0
void sub_00000001442F71F0(unsigned long long nArg1, int nArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    do
    {
        nLocal1 = (unsigned char)sub_00000001442F8580(((unsigned char*)pArg3)[0], ((unsigned char*)((void*)nArg1))[nArg2 * -2], ((unsigned char*)((void*)nArg1))[nArg2 * -1], ((unsigned char*)((void*)nArg1))[nArg2 * 0], ((unsigned char*)((void*)nArg1))[nArg2 + 0]);
        sub_00000001442F8600((char)nLocal1, (void*)(nArg1 - (long long)(nArg2 << 1)), (void*)(nArg1 - (long long)nArg2), (void*)nArg1, (void*)(nArg1 + (long long)nArg2));
        ++nArg1;
        ++nLocal2;
    } while (nLocal2 < 16);
}
