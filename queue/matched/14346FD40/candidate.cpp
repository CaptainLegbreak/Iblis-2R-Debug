// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" int strcmp(const char*, const char*);
void* sub_000000014534C4F0(void*, void*, void*);   // 0x000000014534C4F0

// 0x000000014346FD40
bool sub_000000014346FD40(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    while ((pLocal1 = sub_000000014534C4F0(pArg1, 0, pArg3), pLocal1))
    {
        if (!strcmp((const char*)pLocal1, (const char*)pArg2))
        {
            return true;
        }
    }
    return false;
}
