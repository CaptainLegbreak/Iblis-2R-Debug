// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B4450;
struct Object_1404B4450
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};

extern int g_0000000149D5E224;   // 0x0000000149D5E224
int sub_00000001403690F0();   // 0x00000001403690F0
int sub_00000001404B2EF0(void*);   // 0x00000001404B2EF0
void* sub_00000001404B3060(void*);   // 0x00000001404B3060
int sub_00000001404B3810(void*);   // 0x00000001404B3810
void sub_00000001404B3860(void*, int);   // 0x00000001404B3860
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes

// 0x00000001404B4450
void sub_00000001404B4450(void* pArg1, int nArg2)
{
    int nLocal1 = sub_00000001404B2EF0(pArg1);
    int nLocal2 = 0;
    if (nLocal1 == 1)
    {
        Object_1404B4450* pLocal3 = (Object_1404B4450*)sub_00000001404B3060(pArg1);
        if (!pLocal3)
            return;
        int nLocal4 = sub_00000001403690F0();
        if (nArg2 == 8)
            nLocal2 = pLocal3->n44;
        if (nArg2 == 9)
            nLocal2 = pLocal3->n48;
        if (nArg2 == 10)
            nLocal2 = pLocal3->n4C;
        if (nArg2 == 11)
            nLocal2 = pLocal3->n50;
        if (nLocal2 == 0xA84 && (unsigned int)(nLocal4 - sub_00000001404B3810(pArg1)) < 25)
            return;
    }
    if (nLocal2 == 0)
        return;
    sub_0000000140601530(nLocal2, pArg1, 0, 0, 0);
    sub_00000001404B3860(pArg1, sub_00000001403690F0());
    g_0000000149D5E224 = sub_00000001403690F0();
}
