// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x0000000140B2F520
bool sub_0000000140B2F520(void* pArg1, void* pArg2)
{
    int nLocal1 = -0x3F151240;
    return sub_0000000140503460(pArg1, pArg2) >= (void*)20 && !memcmp(&nLocal1, pArg1, 4);
}
