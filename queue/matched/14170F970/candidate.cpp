// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14170F970;
struct Object_14170F970
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001417407C0(int, void*, void*);   // 0x00000001417407C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141756FE0(void*);   // 0x0000000141756FE0
void* sub_000000014177E8C0(void*, void*);   // 0x000000014177E8C0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x000000014170F970
void* sub_000000014170F970(Object_14170F970* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_00000001417407C0;
    pArg1->p08 = nullptr;
    void* pLocal1 = operator new(96);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000141756FE0(pArg3);
        pLocal2 = sub_000000014177E8C0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    pArg1->p08 = pLocal2;
    return pArg1;
}
