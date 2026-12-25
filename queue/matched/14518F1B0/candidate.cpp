// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145192100;

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145189930(void*, void*);   // 0x0000000145189930
void* sub_000000014518DF40(void*);   // 0x000000014518DF40
void* sub_0000000145192100(Object_145192100*, void*, void*, unsigned char);   // 0x0000000145192100

// 0x000000014518F1B0
void* sub_000000014518F1B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_145192100* pLocal1 = (Object_145192100*)operator new(96);
    void* pLocal2;
    if (pLocal1)
    {
        unsigned char nLocal3 = *(unsigned char*)sub_0000000140352CE0(pArg4);
        void* pLocal4 = sub_000000014518DF40(pArg3);
        void* pLocal5 = sub_00000001403BE2C0(pArg2);
        pLocal2 = sub_0000000145192100(pLocal1, pLocal5, pLocal4, nLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000145189930(pArg1, pLocal2);
    return pArg1;
}
