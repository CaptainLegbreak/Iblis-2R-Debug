// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141962A00;
struct Object_141962A00
{
    char _unk0x00[0x110];
};

extern char g_0000000149A3DFF0[];   // 0x0000000149A3DFF0
void OpenArchiveFile(void*, void*, void*);   // 0x00000001403B4C10
void sub_0000000141962A70(void*, void*);   // 0x0000000141962A70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141962A00
void sub_0000000141962A00(void* pArg1)
{
    Object_141962A00 tLocal1;
    sub_0000000141962A70(&tLocal1, (void*)260);
    OpenArchiveFile(g_0000000149A3DFF0, &tLocal1, pArg1);
}
