// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x0000000145341AA0
void* sub_0000000145341AA0(void* pArg1)
{
    if (pArg1)
    {
        sub_000000014533D970((void*)"\t", (void*)1);
        return memcpy(pArg1, (const void*)"\t", 4);
    }
}
