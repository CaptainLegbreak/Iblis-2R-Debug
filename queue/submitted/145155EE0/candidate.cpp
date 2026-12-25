// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145155EE0;
struct Object_145155EE0
{
    void* _unk0x00[16];
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001451531C0(void*, void*);   // 0x00000001451531C0
void* sub_00000001451557F0(void*);   // 0x00000001451557F0
void* sub_00000001451572B0(void*, void*);   // 0x00000001451572B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145157470(void*, void*);   // 0x0000000145157470

// 0x0000000145155EE0
void* sub_0000000145155EE0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(136);
    void* pLocal2;
    if (pLocal1)
    {
        Object_145155EE0 tLocal3;
        Object_145155EE0* pLocal4 = &tLocal3;
        void* pLocal5 = sub_00000001451572B0(pLocal4, sub_00000001451557F0(pArg2));
        pLocal2 = sub_0000000145157470(pLocal1, pLocal5);
    }
    else
        pLocal2 = nullptr;
    sub_00000001451531C0(pArg1, pLocal2);
    return pArg1;
}
