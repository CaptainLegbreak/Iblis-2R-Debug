// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430DF650;
struct Object_1430DF650
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

int sub_00000001410173A0(int, int);   // 0x00000001410173A0
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
void sub_00000001430DF570(void*, void*);   // 0x00000001430DF570
void sub_00000001430DF5E0(void*, void*);   // 0x00000001430DF5E0

// 0x00000001430DF650
void* sub_00000001430DF650(Object_1430DF650* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 16;
    int nLocal2 = sub_00000001410173A0(224, nLocal1);
    int nLocal3 = nLocal2 + sub_00000001410173A0(416, nLocal1);
    Object_1430DF650 tLocal4;
    sub_0000000142F002A0(pArg2, &tLocal4, nLocal3, 256, 0);
    void* pLocal5 = tLocal4.p08;
    sub_00000001430DF5E0(&pLocal5, pArg3);
    sub_00000001430DF570(&pLocal5, pArg4);
    *pArg1 = tLocal4;
    return pArg1;
}
