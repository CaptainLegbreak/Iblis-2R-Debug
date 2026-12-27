// Written from the disassembly by a translator (chat 2d-8osc).

// 0x000000014378ED70
void* bcGetExtension(char* path)
{
    char* p = path;
    char* pLocal2 = nullptr;
    unsigned char leading = 1;
    while (*p)
    {
        if (*p == 47 || *p == 92)
        {
            pLocal2 = nullptr;
            leading = 1;
        }
        else if (*p == 46 && !leading)
            pLocal2 = p;
        else
            leading = 0;
        ++p;
    }
    return pLocal2 ? pLocal2 : p;
}
