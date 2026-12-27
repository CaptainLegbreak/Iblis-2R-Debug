// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int SStrCmpI(void*, void*);   // 0x0000000140335800
void* sub_0000000143704310(void*);   // 0x0000000143704310

// 0x00000001437043B0
bool OsPathCheckExtension(void* path, void* extension)
{
    return !SStrCmpI(sub_0000000143704310(path), extension);
}
