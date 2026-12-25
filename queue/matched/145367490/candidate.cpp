// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140397EB0(void*);   // 0x0000000140397EB0
int sub_00000001404CC470(int);   // 0x00000001404CC470
void* sub_00000001419825E0(void*, void*);   // 0x00000001419825E0

// 0x0000000145367490
bool sub_0000000145367490(void* pArg1, void* pArg2)
{
    if ((unsigned long long)sub_0000000140397EB0(pArg2) < (unsigned long long)sub_0000000140397EB0(pArg1))
        return false;
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_0000000140397EB0(pArg1); ++nLocal1)
    {
        if (*(char*)sub_00000001419825E0(pArg1, (void*)nLocal1) == 42)
            return true;
        if (sub_00000001404CC470(*(char*)sub_00000001419825E0(pArg1, (void*)nLocal1)) != sub_00000001404CC470(*(char*)sub_00000001419825E0(pArg2, (void*)nLocal1)))
            return false;
    }
    return true;
}
