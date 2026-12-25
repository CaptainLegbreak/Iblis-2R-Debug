// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_0000000140512F90(void*, int);   // 0x0000000140512F90

// 0x000000014036F070
bool sub_000000014036F070()
{
    if (sub_0000000140336690())
        return false;
    void* pLocal1;
    int nLocal2;
    if (sub_0000000140336790() && (pLocal1 = sub_0000000140512880(), (nLocal2 = sub_0000000140367E00(), sub_0000000140512F90(pLocal1, nLocal2))))
        return false;
    return true;
}
