// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* SStrCatSafe(void*, void*, void*);   // 0x00000001403ED400
bool sub_00000001437E3F90(int, void*, int);   // 0x00000001437E3F90
// iblis: differs its result is read at the size this caller uses

// 0x00000001437E40C0
void* sub_00000001437E40C0(void* keyname, int flags, unsigned char* buffer, int bufferChars)
{
    buffer[0] = 0;
    if (!(flags & 0x10))
        sub_00000001437E3F90(flags, buffer, bufferChars);
    return SStrCatSafe(buffer, keyname, (void*)(unsigned long long)(unsigned int)bufferChars);
}
