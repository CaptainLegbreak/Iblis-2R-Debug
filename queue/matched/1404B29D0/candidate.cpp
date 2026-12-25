// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B29D0;
struct UNIT;
struct Object_1404B29D0
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
};

extern int g_0000000149D5E220;   // 0x0000000149D5E220
extern int g_0000000149D5E228;   // 0x0000000149D5E228
int sub_00000001403690F0();   // 0x00000001403690F0
int sub_00000001404B2EF0(void*);   // 0x00000001404B2EF0
int sub_00000001404B2F80(void*);   // 0x00000001404B2F80
void* sub_00000001404B3060(void*);   // 0x00000001404B3060
int sub_00000001404B38C0(void*);   // 0x00000001404B38C0
void sub_00000001404B3910(void*, int);   // 0x00000001404B3910
void sub_00000001404B4450(void*, int);   // 0x00000001404B4450
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
int sub_00000001406C0130(int, int);   // 0x00000001406C0130
int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0

// 0x00000001404B29D0
void sub_00000001404B29D0(UNIT* pArg1)
{
    if (sub_00000001404B2EF0(pArg1) != 1)
        return;
    int nLocal1 = sub_00000001403690F0();
    Object_1404B29D0* pLocal2 = (Object_1404B29D0*)sub_00000001404B3060(pArg1);
    if (!pLocal2)
        return;
    int nLocal3 = pLocal2->n70;
    if (nLocal3 != 0 && !sub_00000001409F67C0(pArg1) && !sub_00000001404B38C0(pArg1))
    {
        sub_0000000140601530(nLocal3, pArg1, 0, 0, 0);
        g_0000000149D5E220 = nLocal1;
        sub_00000001404B3910(pArg1, nLocal1);
        g_0000000149D5E228 = sub_00000001406C0130(30, 90);
        return;
    }
    if (sub_00000001404B2F80(pArg1) == 8)
        sub_00000001404B4450(pArg1, 8);
}
