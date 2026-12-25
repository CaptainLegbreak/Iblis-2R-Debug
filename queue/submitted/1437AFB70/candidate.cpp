// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001437B0620(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001437B0620
int sub_00000001437B06E0(int);   // 0x00000001437B06E0

// 0x00000001437AFB70
void* sub_00000001437AFB70(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = sub_00000001437B06E0(nArg3);
    return sub_00000001437B0620(&pArg1, pArg2, (void*)"{ 0x", &nLocal1, (void*)", \"", &nArg3, (void*)"\" }");
}
