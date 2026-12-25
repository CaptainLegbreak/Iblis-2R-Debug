// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143127830;
struct Object_143127830
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

int bcAlignUp(int, int);   // 0x00000001410173A0
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
void sub_00000001431277C0(void*, void*);   // 0x00000001431277C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143127830
void* sub_0000000143127830(Object_143127830* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 16;
    int nLocal2 = bcAlignUp(0x5B0, nLocal1);
    Object_143127830 tLocal3;
    sub_0000000142F002A0(pArg2, &tLocal3, nLocal2, 256, 0);
    void* pLocal4 = tLocal3.p08;
    sub_00000001431277C0(&pLocal4, pArg3);
    *pArg1 = tLocal3;
    return pArg1;
}
