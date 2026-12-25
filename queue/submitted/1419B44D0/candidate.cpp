// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B44D0;
struct Object_1419B44D0_1;
struct Object_1419B44D0_1
{
    Object_1419B44D0* p00;                  // 0x00
};
struct Object_1419B44D0
{
    Object_1419B44D0_1* p00;                // 0x00
};

void* sub_0000000140590D40(void*);   // 0x0000000140590D40
void* sub_00000001419B40B0(void*);   // 0x00000001419B40B0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001419B44D0
void* sub_00000001419B44D0(Object_1419B44D0* pArg1)
{
    sub_0000000140590D40(pArg1);
    void* pLocal1 = operator new(16);
    pArg1->p00 = pLocal1 ? (Object_1419B44D0_1*)sub_00000001419B40B0(pLocal1) : nullptr;
    pArg1->p00->p00 = pArg1;
    return pArg1;
}
