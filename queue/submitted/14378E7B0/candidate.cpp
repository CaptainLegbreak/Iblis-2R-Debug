// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
bool bcIsRootPath(char*);   // 0x000000014378E300
void bcNormalizePath(void*, void*, void*);   // 0x000000014378E3C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014378E7B0
void PathJoin(char* dst, void* dstLen, char* root, char* path)
{
    if (root && root != dst)
        bcStrCopy(dst, dstLen, root);
    char* dstEnd = (char*)((long long)dst + strlen(dst));
    if (dstEnd > dst && dstEnd[-1] == 92)
        dstEnd[-1] = 47;
    if (dstEnd > dst && dstEnd[-1] != 47)
        bcStrCat(dst, dstLen, (void*)"/");
    if (path && path[0])
    {
        if (bcIsRootPath(path))
            dst[0] = 0;
        bcStrCat(dst, dstLen, path);
    }
    bcNormalizePath(dst, dstLen, dst);
}
