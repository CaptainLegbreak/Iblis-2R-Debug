// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416244F0;
struct Object_1416244F0
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    float f08;                              // 0x08
};

bool sub_0000000140336790();   // 0x0000000140336790
bool sub_0000000140FFCAC0();   // 0x0000000140FFCAC0
void* sub_0000000140FFCC80();   // 0x0000000140FFCC80
bool sub_000000014158F9C0();   // 0x000000014158F9C0

// 0x00000001416244F0
bool sub_00000001416244F0()
{
    Object_1416244F0* pLocal1 = (Object_1416244F0*)sub_0000000140FFCC80();
    bool bLocal2 = pLocal1->f00 == 1.0f;
    bool bLocal3 = pLocal1->f08 == 1.0f && sub_0000000140FFCAC0();
    bool bLocal4 = sub_0000000140336790() && !sub_000000014158F9C0();
    return bLocal2 || bLocal3 || bLocal4;
}
