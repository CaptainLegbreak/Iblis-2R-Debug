// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A5BDC0;
struct Object_144A5BDC0_1;
struct Object_144A5BDC0_2;
struct Object_144A5BDC0_2
{
    void* _unk0x00[3];
};
struct Object_144A5BDC0_1
{
    void* _unk0x00[3];
};
struct Object_144A5BDC0
{
    void* _unk0x00[3];
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144A58E90(void*);   // 0x0000000144A58E90
bool sub_0000000144A5ADF0(void*, void*);   // 0x0000000144A5ADF0
void* sub_0000000144A5AE90(void*, void*);   // 0x0000000144A5AE90
void* sub_0000000144A5E590(void*, void*);   // 0x0000000144A5E590
void* sub_0000000144A5EE60(void*, void*, void*);   // 0x0000000144A5EE60

// 0x0000000144A5BDC0
unsigned char sub_0000000144A5BDC0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_144A5BDC0 tLocal2;
    Object_144A5BDC0_1 tLocal3;
    tLocal3 = *(Object_144A5BDC0_1*)sub_0000000144A5EE60(pLocal1, &tLocal2, pArg2);
    void* pLocal4 = pArg1;
    Object_144A5BDC0_2 tLocal5;
    if (sub_0000000144A5ADF0(&tLocal3, sub_0000000144A5E590(pLocal4, &tLocal5)))
        return 0;
    void* pLocal6 = operator new(32);
    void* pLocal7;
    if (pLocal6)
        pLocal7 = sub_0000000144A58E90(pLocal6);
    else
        pLocal7 = nullptr;
    void* pLocal8 = pArg1;
    *(void**)sub_0000000144A5AE90(pLocal8, pArg2) = pLocal7;
    return 1;
}
