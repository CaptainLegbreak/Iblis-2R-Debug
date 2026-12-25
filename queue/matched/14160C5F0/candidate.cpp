// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140396840(void*);   // 0x0000000140396840
int sub_00000001403E4250(void*, void*, void*, void*, void*);   // 0x00000001403E4250
void* sub_00000001403E5730(void*);   // 0x00000001403E5730

// 0x000000014160C5F0
bool sub_000000014160C5F0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001403E5730(pArg1);
    void* pLocal2 = sub_0000000140396840(pArg1);
    void* pLocal3 = sub_000000014033EFC0(pArg2);
    return sub_00000001403E4250(pArg2, nullptr, pLocal3, pLocal2, pLocal1) != 0;
}
