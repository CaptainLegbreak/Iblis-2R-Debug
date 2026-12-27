// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80

// 0x000000014378E8F0
void* sub_000000014378E8F0(unsigned char* dst, void* dstLen, char* root, char* path)
{
    char* p = root;
    char* sep = root;
    while (*p)
    {
        if (*p == 47 || *p == 92)
            sep = p;
        ++p;
    }
    char* c = root;
    char* s = path;
    while (*c && *s && c != sep)
    {
        if (*c != *s)
            break;
        ++c;
        ++s;
    }
    if (c[0] == 47 || c[0] == 92)
        ++c;
    if (s[0] == 47 || s[0] == 92)
        ++s;
    int depth = 0;
    while (*c)
    {
        if (*c == 47 || *c == 92)
            ++depth;
        ++c;
    }
    dst[0] = 0;
    for (int i = 0; i < depth; ++i)
    {
        bcStrCat(dst, dstLen, (void*)"../");
    }
    return bcStrCat(dst, dstLen, s);
}
