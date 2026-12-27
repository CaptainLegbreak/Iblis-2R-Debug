// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001437D5220(void*, void*);   // 0x00000001437D5220
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001437D5360(void*, void*);   // 0x00000001437D5360
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437D3140
unsigned char bcGetSecureRandomBytes(void* dst, void* size)
{
    if (!sub_00000001437D5220(dst, size))
        return sub_00000001437D5360(dst, size);
    return 1;
}
