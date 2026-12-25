// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct Unk_14010F420_UI;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
int sub_0000000140536D40();   // 0x0000000140536D40
void* GetItemInCursor();   // 0x000000014054CA80
bool sub_00000001405526A0(UNIT*);   // 0x00000001405526A0
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860

// 0x0000000140551FE0
bool sub_0000000140551FE0(UNIT* pArg1, unsigned char nArg2)
{
    bool bLocal1 = !GetItemInCursor() && sub_0000000140536D40() != 5;
    Unk_14010F420_UI* pLocal2 = GetPropertyStore();
    bool bLocal3 = sub_000000014040C970(pLocal2, (void*)0x182055E62062653);
    bool bLocal4 = pArg1 == UnitGetControl(sub_0000000140367E00()) && nArg2 != 1 && nArg2 != 255;
    bool bLocal5 = sub_00000001405526A0(pArg1) && nArg2 == 4;
    return bLocal1 && !bLocal3 && (bLocal4 || bLocal5);
}
