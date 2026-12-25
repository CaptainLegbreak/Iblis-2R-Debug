// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BB7C60;
struct Object_142BB7C60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001410EAFB0(void*);   // 0x00000001410EAFB0
void sub_0000000142C0C0E0(int, void*, void*);   // 0x0000000142C0C0E0
void* sub_0000000142C96220(void*, void*);   // 0x0000000142C96220
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142BB7C60
void* sub_0000000142BB7C60(Object_142BB7C60* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000142C0C0E0;
    pArg1->p08 = nullptr;
    void* pLocal1 = operator new(48);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001410EAFB0(pArg3);
        pLocal2 = sub_0000000142C96220(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    pArg1->p08 = pLocal2;
    return pArg1;
}
