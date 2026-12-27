// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned long long SStrLen(char const*);   // 0x00000001403B7930

// 0x0000000143703CA0
void OsPathStripTrailingSlash(long long buffer)
{
    unsigned long long length = SStrLen((char const*)buffer);
    if (*(char*)((char*)(buffer + length) - 1) == 47 || *(char*)((char*)(buffer + length) - 1) == 92)
        *(char*)((char*)(buffer + length) - 1) = 0;
}
