// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AADED0;
struct Object_144AADED0
{
    void* _unk0x00[2];
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000144A288E0(void*);   // 0x0000000144A288E0
void* sub_0000000144AADF50(void*);   // 0x0000000144AADF50
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144AB0C30(void*, void*);   // 0x0000000144AB0C30
void* sub_0000000144AB25B0(void*, void*);   // 0x0000000144AB25B0

// 0x0000000144AADED0
void* sub_0000000144AADED0(void* pArg1)
{
    void* pLocal1 = operator new(160);
    Object_144AADED0 tLocal2;
    sub_0000000144AB0C30(&tLocal2, pLocal1 ? sub_0000000144AADF50(pLocal1) : nullptr);
    sub_0000000144AB25B0(pArg1, &tLocal2);
    sub_0000000144A288E0(&tLocal2);
    return pArg1;
}
