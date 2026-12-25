// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct File;
struct Object_140906290;
struct Object_140906290_1;
struct Object_140906290_1
{
    char _unk0x00[0x110];
};
struct Object_140906290
{
    char _unk0x00[0x628];
    char ac628[1];                          // 0x628
};

extern File* g_0000000149E90908;   // 0x0000000149E90908
int sub_0000000140495C10(char*, char const*, ...);   // 0x0000000140495C10
void sub_0000000140906EB0();   // 0x0000000140906EB0
void DebugTrace(char const*, ...);   // 0x0000000141962F20
File* FileManagerOpenLocale(char const*, unsigned int, char const*);   // 0x00000001419A85F0
void sub_00000001419A8760(void**);   // 0x00000001419A8760
bool sub_00000001419A8ED0(void*);   // 0x00000001419A8ED0

// 0x0000000140906290
unsigned char sub_0000000140906290(Object_140906290* pArg1)
{
    if (pArg1->ac628[0])
    {
        Object_140906290_1 tLocal1;
        sub_0000000140495C10((char*)(&tLocal1), (char const*)"mods/%s/%s.mpq", pArg1->ac628, pArg1->ac628);
        g_0000000149E90908 = FileManagerOpenLocale((char const*)(&tLocal1), 0x1388, nullptr);
        if (!sub_00000001419A8ED0((void*)"modinfo.json"))
        {
            DebugTrace((char const*)"Missing modinfo.json inside %s", pArg1->ac628);
            sub_00000001419A8760((void**)(&g_0000000149E90908));
        }
    }
    sub_0000000140906EB0();
    return 1;
}
