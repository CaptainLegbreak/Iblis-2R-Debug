// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001439EE840(void*, void*, int, int, int, int, int, void*, void*, void*);   // 0x00000001439EE840
// iblis: differs the caller takes 8 bytes

// 0x00000001439F0170
void* sub_00000001439F0170(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7)
{
    return sub_00000001439EE840(pArg1, pArg2, nArg3, nArg4, 1, 0, 2, (void*)((char*)pArg2 - (char*)pArg5), pArg6, pArg7);
}
