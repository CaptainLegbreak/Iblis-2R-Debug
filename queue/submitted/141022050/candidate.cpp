// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_0000000140404390();   // 0x0000000140404390
bool sub_000000014103EB80();   // 0x000000014103EB80
namespace UISystem { 
bool InFrontEnd();   // 0x000000014158F9C0
}

// 0x0000000141022050
bool sub_0000000141022050(void* pArg1)
{
    return sub_0000000140404390() || (UISystem::InFrontEnd() && !sub_000000014103EB80());
}
