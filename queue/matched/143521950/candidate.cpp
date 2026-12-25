// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435267F0;

void* sub_00000001435267F0(Object_1435267F0*);   // 0x00000001435267F0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000143521950
void sub_0000000143521950(void** pArg1)
{
    void* pLocal1 = operator new(576);
    void* pLocal2 = pLocal1 ? sub_00000001435267F0((Object_1435267F0*)pLocal1) : nullptr;
    *pArg1 = pLocal2;
}
