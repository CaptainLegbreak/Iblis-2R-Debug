// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14482C530;

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144825220(void*, void*);   // 0x0000000144825220
void* sub_0000000144829AF0(void*);   // 0x0000000144829AF0
void* sub_0000000144829B00(void*);   // 0x0000000144829B00
void* sub_000000014482C530(Object_14482C530*, void*, void*, int, void*, void*);   // 0x000000014482C530

// 0x000000014482A370
void* sub_000000014482A370(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14482C530* pLocal1 = (Object_14482C530*)operator new(328);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144829B00(pArg6);
        void* pLocal4 = sub_0000000144829AF0(pArg5);
        int nLocal5 = *(int*)sub_0000000140472AD0(pArg4);
        void* pLocal6 = sub_00000001403BE2C0(pArg3);
        void* pLocal7 = sub_00000001403BE2C0(pArg2);
        pLocal2 = sub_000000014482C530(pLocal1, pLocal7, pLocal6, nLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000144825220(pArg1, pLocal2);
    return pArg1;
}
