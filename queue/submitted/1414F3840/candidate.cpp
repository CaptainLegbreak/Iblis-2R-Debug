// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414F3840;
struct Object_1414F3840_1;
struct Object_1414F3840_1
{
    char _unk0x00[0x60];
};
struct Object_1414F3840
{
    void* p00;                              // 0x00
    Object_1414F3840_1* p08;                // 0x08
};

void* sub_0000000141506670(int, void*, void*);   // 0x0000000141506670
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141515B10(void*);   // 0x0000000141515B10
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001414F3840
void* sub_00000001414F3840(Object_1414F3840* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000141506670;
    pArg1->p08 = nullptr;
    Object_1414F3840_1* pLocal1 = (Object_1414F3840_1*)operator new(96);
    Object_1414F3840_1* pLocal2;
    if (pLocal1)
    {
        *pLocal1 = *(Object_1414F3840_1*)sub_0000000141515B10(pArg3);
        pLocal2 = pLocal1;
    }
    else
        pLocal2 = nullptr;
    pArg1->p08 = pLocal2;
    return pArg1;
}
