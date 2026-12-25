// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F449C0;
struct Object_140F449C0
{
    void* _unk0x00[3];
};

extern short g_00000001499EFD14;   // 0x00000001499EFD14
void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer
unsigned short sub_0000000140F44A10(void*, unsigned short);   // 0x0000000140F44A10

// 0x0000000140F449C0
unsigned short sub_0000000140F449C0(void* pArg1)
{
    short nLocal1 = g_00000001499EFD14;
    Object_140F449C0 tLocal2;
    Object_140F449C0* pLocal3 = &tLocal2;
    void* pLocal4 = Handle_141293D00(pLocal3, pArg1);
    return sub_0000000140F44A10(pLocal4, nLocal1);
}
