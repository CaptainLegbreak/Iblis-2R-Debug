// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void SFileOpenArchiveEx(void*, int, int, void*, void*, unsigned int);   // 0x00000001434ECA40
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001434EC9F0
void SFileOpenArchive(void* archivename, int priority, int flags, void* handle)
{
    SFileOpenArchiveEx(archivename, priority, flags, handle, nullptr, 0);
}
