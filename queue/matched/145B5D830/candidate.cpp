// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;

extern char g_0000000149D301B0[];   // 0x0000000149D301B0
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void ReleaseBuffer(Buffer&);   // 0x00000001403B6300

// 0x0000000145B5D830
void sub_0000000145B5D830()
{
    VectorDestructorIterator(g_0000000149D301B0, 160, 5, (void(*)(void*))(void*)ReleaseBuffer);
}
