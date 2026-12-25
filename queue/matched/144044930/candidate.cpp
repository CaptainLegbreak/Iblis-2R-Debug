// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144044930;
struct Object_144044930_1;
struct Object_144044930_1
{
    void* _unk0x00[2];
};
struct Object_144044930
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001440476A0(void*, void*);   // 0x00000001440476A0
void* sub_0000000144047AF0(void*, void*);   // 0x0000000144047AF0
void* sub_0000000144047B90(void*, void*, void*);   // 0x0000000144047B90
void sub_0000000144048DB0(void*);   // 0x0000000144048DB0
void sub_000000014404FD80(void*, void*);   // 0x000000014404FD80

// 0x0000000144044930
void* sub_0000000144044930(Object_144044930* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000144047AF0(pArg1, pArg2);
    void* pLocal1 = operator new(40);
    void* pLocal2;
    if (pLocal1)
    {
        Object_144044930_1 tLocal3;
        Object_144044930_1* pLocal4 = &tLocal3;
        void* pLocal5 = sub_00000001440476A0(pLocal4, pArg3);
        pLocal2 = sub_0000000144047B90(pLocal1, pArg2, pLocal5);
    }
    else
        pLocal2 = nullptr;
    pArg1->p08 = pLocal2;
    sub_000000014404FD80(pArg1, pArg2);
    sub_0000000144048DB0(pArg3);
    return pArg1;
}
