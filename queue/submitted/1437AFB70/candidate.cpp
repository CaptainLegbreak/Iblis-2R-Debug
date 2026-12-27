// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001437B0620(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001437B0620
int sub_00000001437B06E0(int);   // 0x00000001437B06E0

// 0x00000001437AFB70
void* sub_00000001437AFB70(void* dst, void* len, int result)
{
    int nLocal1 = sub_00000001437B06E0(result);
    return sub_00000001437B0620(&dst, len, (void*)"{ 0x", &nLocal1, (void*)", \"", &result, (void*)"\" }");
}
