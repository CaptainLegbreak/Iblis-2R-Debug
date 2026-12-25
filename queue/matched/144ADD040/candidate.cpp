// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ADD040;
struct Object_144ADD040
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144A332C0(void*);   // 0x0000000144A332C0
void* sub_0000000144A35020(void*, void*);   // 0x0000000144A35020
void sub_0000000144A35730(void*);   // 0x0000000144A35730
void* sub_0000000144AC7D90(void*, void*, void*);   // 0x0000000144AC7D90
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000144ADE540(void*, void*);   // 0x0000000144ADE540

// 0x0000000144ADD040
int sub_0000000144ADD040(Object_144ADD040* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(512);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3;
        void* pLocal4 = &pLocal3;
        void* pLocal5 = sub_0000000144A35020(pLocal4, sub_0000000144A332C0(pArg2));
        pLocal2 = sub_0000000144AC7D90(pLocal1, pLocal5, &pArg1->n28);
    }
    else
        pLocal2 = nullptr;
    int nLocal6 = sub_0000000144ADE540(pArg1, pLocal2);
    sub_0000000144A35730(pArg2);
    return nLocal6;
}
