// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BB8DA0;
struct Object_142BB8DA0_1;
struct Object_142BB8DA0_1
{
    char _unk0x00[0x6C];
};
struct Object_142BB8DA0
{
    void* p00;                              // 0x00
    Object_142BB8DA0_1* p08;                // 0x08
};

void* sub_0000000142C0D3F0(int, void*, void*);   // 0x0000000142C0D3F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142C364A0(void*);   // 0x0000000142C364A0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142BB8DA0
void* sub_0000000142BB8DA0(Object_142BB8DA0* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000142C0D3F0;
    pArg1->p08 = nullptr;
    Object_142BB8DA0_1* pLocal1 = (Object_142BB8DA0_1*)operator new(108);
    Object_142BB8DA0_1* pLocal2;
    if (pLocal1)
    {
        *pLocal1 = *(Object_142BB8DA0_1*)sub_0000000142C364A0(pArg3);
        pLocal2 = pLocal1;
    }
    else
        pLocal2 = nullptr;
    pArg1->p08 = pLocal2;
    return pArg1;
}
