// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


float sub_00000001431F2530(unsigned short*);   // 0x00000001431F2530

// 0x000000014393EFA0
void* sub_000000014393EFA0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001431F2530((unsigned short*)pArg2)  < sub_00000001431F2530((unsigned short*)pArg1)? pArg2 : pArg1;
    return pLocal1;
}
