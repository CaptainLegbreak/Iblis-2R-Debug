// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140336790();   // 0x0000000140336790
bool sub_0000000140FFCAC0();   // 0x0000000140FFCAC0
class UISystem
{
public:
    static bool InFrontEnd();   // 0x000000014158F9C0
};

// 0x00000001416245E0
bool sub_00000001416245E0()
{
    bool bLocal1 = !sub_0000000140FFCAC0();
    bool bLocal2 = sub_0000000140336790() && !UISystem::InFrontEnd();
    return bLocal1 && bLocal2;
}
