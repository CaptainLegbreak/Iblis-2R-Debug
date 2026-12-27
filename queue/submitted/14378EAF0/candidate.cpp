// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
bool separatorsMatch(char*, char*);   // 0x000000014378F0D0

// 0x000000014378EAF0
void* bcMakeRelativePathFromDirectory(unsigned char* dst, void* dstLen, char* root, char* path)
{
    char* c = root;
    char* s = path;
    char* sepC = c;
    char* sepS = s;
    for (;;)
    {
        if (separatorsMatch(c, s))
        {
            sepC = c;
            sepS = s;
        }
        else if (*c != *s)
            break;
        if (!*c || !*s)
            break;
        ++c;
        ++s;
    }
    c = sepC;
    s = sepS;
    if ((*s == 47 || *s == 92) && c != root)
        ++s;
    if (*c == 47 || *c == 92)
        ++c;
    int depth = 0;
    if (*c)
    {
        unsigned char cIsSep = 0;
        while (*c)
        {
            cIsSep = 0;
            if (*c == 47 || *c == 92)
            {
                cIsSep = 1;
                ++depth;
            }
            ++c;
        }
        if (!cIsSep)
            ++depth;
    }
    dst[0] = 0;
    for (int i = 0; i < depth; ++i)
    {
        bcStrCat(dst, dstLen, (void*)"../");
    }
    return bcStrCat(dst, dstLen, s);
}
