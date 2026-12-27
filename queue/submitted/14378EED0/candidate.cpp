// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void _bcAppendExtension(void*, void*, void*, void*, void*);   // 0x000000014378F1A0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" unsigned long long strlen(const char*);

// 0x000000014378EED0
void sub_000000014378EED0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    _bcAppendExtension(pArg1, pArg2, pArg3, (void*)strlen((const char*)pArg3), pArg4);
}
