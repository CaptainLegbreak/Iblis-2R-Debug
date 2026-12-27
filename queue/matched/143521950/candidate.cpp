// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435267F0;

void* Class_1435267F0(Object_1435267F0*);   // 0x00000001435267F0
// iblis: differs the types here are placeholders, and the code is the same
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000143521950
void sub_0000000143521950(void** num)
{
    void* pLocal1 = operator new(576);
    void* pLocal2 = pLocal1 ? Class_1435267F0((Object_1435267F0*)pLocal1) : nullptr;
    *num = pLocal2;
}
