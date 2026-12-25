// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

extern int g_0000000149E89AC8;   // 0x0000000149E89AC8
extern int g_0000000149E89ACC;   // 0x0000000149E89ACC
extern int g_0000000149E89AD0;   // 0x0000000149E89AD0
extern int g_0000000149E89AD4;   // 0x0000000149E89AD4
extern void* g_0000000149E89AD8;   // 0x0000000149E89AD8
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014049B7B0(int, void*, int, int);   // 0x000000014049B7B0
void sub_00000001404B9020(int);   // 0x00000001404B9020
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
bool sub_00000001406989C0(unsigned char);   // 0x00000001406989C0
void* sub_000000014069F0A0(int, int, void*, void*, int, int);   // 0x000000014069F0A0
void sub_000000014069F460(void*, void*, int, int, void*, int);   // 0x000000014069F460
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x00000001406985D0
void sub_00000001406985D0(void* pArg1)
{
    if (g_0000000149E89ACC == 2)
    {
        sub_0000000140601530(2, nullptr, 0, 0, 0);
        int nLocal1 = 150;
        int nLocal2 = 130;
        g_0000000149E89AD8 = sub_000000014069F0A0(nLocal1, nLocal2, (void*)sub_00000001406989C0, nullptr, 0, 1);
        void* pLocal3 = sub_0000000140F44550(0xD19);
        void* pLocal4 = g_0000000149E89AD8;
        sub_000000014069F460(pLocal4, pLocal3, 0, 1, nullptr, 0);
        g_0000000149E89ACC = 3;
        if (g_0000000149E89AC8 == 0)
        {
            int nLocal5 = g_0000000149E89AD0;
            UNIT* pLocal6 = sub_000000014039CEC0(sub_0000000140367E00());
            int nLocal7 = 65;
            int nLocal8;
            int nLocal9 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal8, &nLocal7));
            sub_000000014049B7B0(nLocal9, pLocal6, 2, nLocal5);
            return;
        }
        sub_00000001404B9020(g_0000000149E89AD4);
    }
}
