// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410831C0;
struct Object_1410831C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000141088820(int, void*, void*);   // 0x0000000141088820
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014108BCC0(void*);   // 0x000000014108BCC0
void* sub_0000000141090760(void*, void*);   // 0x0000000141090760
// iblis: differs the class name of a placeholder constructor is not the function's name
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001410831C0
void* sub_00000001410831C0(Object_1410831C0* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000141088820;
    pArg1->p08 = nullptr;
    void* pLocal1 = operator new(72);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_000000014108BCC0(pArg3);
        pLocal2 = sub_0000000141090760(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    pArg1->p08 = pLocal2;
    return pArg1;
}
