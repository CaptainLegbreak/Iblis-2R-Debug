// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143666B50;
struct Object_143666B50
{
    void* p00;                              // 0x00
    Object_143666B50* p08;                  // 0x08
};

void* sub_0000000143666A60(void*, void*);   // 0x0000000143666A60
void sub_0000000143666AD0(void*);   // 0x0000000143666AD0

// 0x0000000143666B50
void* sub_0000000143666B50(Object_143666B50* pArg1)
{
    void* pLocal1 = nullptr;
    while (pArg1)
    {
        void* pLocal2 = sub_0000000143666A60(pLocal1, pArg1->p00);
        if (!pLocal2)
        {
            sub_0000000143666AD0(pLocal1);
            return nullptr;
        }
        pLocal1 = pLocal2;
        pArg1 = pArg1->p08;
    }
    return pLocal1;
}
