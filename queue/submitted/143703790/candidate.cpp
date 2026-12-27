// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143703760(void*, void*);   // 0x0000000143703760
void OsPathStripFilename(void*);   // 0x0000000143703B80

// 0x0000000143703790
void sub_0000000143703790(void* buffer, void* chars)
{
    sub_0000000143703760(buffer, chars);
    OsPathStripFilename(buffer);
}
