// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001439EE840(void*, void*, int, int, int, int, int, void*, void*, void*);   // 0x00000001439EE840
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001439EBA20
int sub_00000001439EBA20(void* pArg1, void* dest, int compressedSize, int maxOutputSize)
{
    return sub_00000001439EE840(pArg1, dest, compressedSize, maxOutputSize, 1, 0, 1, (char*)dest - 65536, nullptr, nullptr);
}
