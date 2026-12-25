// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_000000014040F370(void*);   // 0x000000014040F370
namespace UISystem { 
void* GetPanel(void*);   // 0x000000014158F760
}

// 0x0000000143ECD710
bool sub_0000000143ECD710(void* pArg1)
{
    void* pLocal1 = UISystem::GetPanel((void*)"ChronicleRewardsPanel");
    return pLocal1 && sub_000000014040F370(pLocal1);
}
