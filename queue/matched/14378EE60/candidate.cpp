// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* bcGetExtension(char*);   // 0x000000014378ED70
void* sub_000000014378F1A0(void*, void*, void*, void*, void*);   // 0x000000014378F1A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014378EE60
void* sub_000000014378EE60(void* dst, void* dstLen, void* src, void* ext)
{
    void* oldExt = bcGetExtension((char*)src);
    return sub_000000014378F1A0(dst, dstLen, src, (void*)((char*)oldExt - (char*)src), ext);
}
