// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140550B90;
struct Object_140550B90
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145C2BC0E;   // 0x0000000145C2BC0E
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_0000000140551150(unsigned char, void*, void*);   // 0x0000000140551150
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014055CEF0(void*, unsigned char);   // 0x000000014055CEF0

// 0x0000000140550B90
bool sub_0000000140550B90(void* pArg1)
{
    Object_140550B90 tLocal1;
    Object_140550B90* pLocal2;
    return sub_00000001404032B0(1) && sub_0000000140551150(0, pArg1, (pLocal2 = &tLocal1, sub_000000014055CEF0(pLocal2, g_0000000145C2BC0E))) && !sub_00000001404032B0(22);
}
