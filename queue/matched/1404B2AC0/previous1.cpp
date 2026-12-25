// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B2AC0;
struct UNIT;
struct Object_1404B2AC0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
};

int sub_00000001403690F0();   // 0x00000001403690F0
int sub_00000001404B01C0(void*, int);   // 0x00000001404B01C0
int sub_00000001404B2EF0(void*);   // 0x00000001404B2EF0
void* sub_00000001404B3060(void*);   // 0x00000001404B3060
void sub_00000001404B3860(void*, int);   // 0x00000001404B3860
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void sub_0000000140601CB0(void*, int);   // 0x0000000140601CB0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409FE640(void*);   // 0x00000001409FE640

// 0x00000001404B2AC0
void* sub_00000001404B2AC0(UNIT* pArg1)
{
    int nLocal1 = sub_00000001404B2EF0(pArg1);
    void* pLocal2 = nullptr;
    if (nLocal1 == 0)
    {
        int nLocal3 = sub_00000001409FE640(pArg1);
        int nLocal4 = sub_00000001404B01C0(pArg1, nLocal3);
        pLocal2 = sub_0000000140601530(nLocal4, pArg1, 0, 0, 0);
        sub_00000001404B3860(pArg1, sub_00000001403690F0());
    }
    if (nLocal1 == 1)
    {
        Object_1404B2AC0* pLocal5 = (Object_1404B2AC0*)sub_00000001404B3060(pArg1);
        if (pLocal5)
        {
            unsigned int nLocal6 = UNITS_GetUnitMode((UNIT const*)pArg1);
            int nLocal7 = nLocal6 == 4 ? pLocal5->n10 : pLocal5->n28;
            int nLocal8 = nLocal6 == 4 ? pLocal5->n18 : pLocal5->n30;
            pLocal2 = sub_0000000140601530(nLocal7, pArg1, 0, 0, 0);
            if (pLocal2)
                sub_0000000140601CB0(pLocal2, nLocal8);
        }
    }
    return pLocal2;
}
