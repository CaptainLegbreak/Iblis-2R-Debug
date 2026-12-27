// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014826E5BE[];   // 0x000000014826E5BE
void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
void* bcStrNCopy(void*, void*, void*, void*);   // 0x0000000143776AD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014378EF20
void* sub_000000014378EF20(void* dst, void* dstLen, char* path)
{
    char* p = path;
    char* sep = nullptr;
    while (*p)
    {
        if (*p == 47 || *p == 92)
            sep = p;
        ++p;
    }
    if (sep)
    {
        long long n = (long long)sep - (long long)path;
        return bcStrNCopy(dst, dstLen, path, (void*)n);
    }
    return bcStrCopy(dst, dstLen, g_000000014826E5BE);
}
