// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140875C20();   // 0x0000000140875C20
void* sub_00000001452F6080(void*, void*);   // 0x00000001452F6080

// 0x00000001452F57E0
int sub_00000001452F57E0(long long* pArg1)
{
    void* pLocal1 = (void*)(long long)sub_0000000140875C20();
    long long nLocal2 = *pArg1 / 0xF4240;
    return *(int*)sub_00000001452F6080(&nLocal2, &pLocal1);
}
