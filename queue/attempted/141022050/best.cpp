// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140404390();   // 0x0000000140404390
unsigned char sub_000000014103EB80();   // 0x000000014103EB80
class UISystem
{
public:
    static bool InFrontEnd();   // 0x000000014158F9C0
};

// 0x0000000141022050
bool sub_0000000141022050(void* pArg1)
{
    return sub_0000000140404390() || UISystem::InFrontEnd() && !sub_000000014103EB80();
}
