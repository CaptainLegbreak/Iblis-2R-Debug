// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BC3430;
struct Object_142BC3430
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140F80010(void*, void*);   // 0x0000000140F80010
void* sub_0000000142C0D940(int, void*, void*);   // 0x0000000142C0D940
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142C36780(void*);   // 0x0000000142C36780
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142BC3430
void* sub_0000000142BC3430(Object_142BC3430* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000142C0D940;
    pArg1->p08 = nullptr;
    void* pLocal1 = operator new(152);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000142C36780(pArg3);
        pLocal2 = sub_0000000140F80010(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    pArg1->p08 = pLocal2;
    return pArg1;
}
