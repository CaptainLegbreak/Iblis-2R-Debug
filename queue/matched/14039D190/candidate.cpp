// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_000000014036AD40();   // 0x000000014036AD40
unsigned char sub_000000014039D0D0(void*, int*);   // 0x000000014039D0D0

// 0x000000014039D190
bool sub_000000014039D190(void* pArg1)
{
    int nLocal1 = 0;
    if (sub_000000014039D0D0(pArg1, &nLocal1))
    {
        return (unsigned int)sub_000000014036AD40() >= (unsigned int)nLocal1;
    }
    return false;
}
