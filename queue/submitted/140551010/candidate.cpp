// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140551010;
struct UNIT;
struct Object_140551010
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145C2BC0E;   // 0x0000000145C2BC0E
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_0000000140551150(unsigned char, void*, void*);   // 0x0000000140551150
void* sub_000000014055CEF0(void*, unsigned char);   // 0x000000014055CEF0
bool sub_0000000140746560();   // 0x0000000140746560
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30

// 0x0000000140551010
bool sub_0000000140551010(UNIT* pArg1)
{
    unsigned char nLocal1 = !sub_00000001404032B0(25) && (!sub_00000001404032B0(24) || !sub_0000000140746560()) ? false : true;
    Object_140551010 tLocal2;
    Object_140551010* pLocal3;
    return nLocal1 && sub_0000000140551150(3, pArg1, (pLocal3 = &tLocal2, sub_000000014055CEF0(pLocal3, g_0000000145C2BC0E))) && sub_0000000140A41D30(pArg1) != 0x20786F62;
}
