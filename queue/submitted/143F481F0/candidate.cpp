// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;

extern int g_000000014B844D1C;   // 0x000000014B844D1C
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415CD220(void*, unsigned char);   // 0x00000001415CD220
void sub_0000000143F459B0(void*);   // 0x0000000143F459B0
void sub_0000000143F473C0(void*);   // 0x0000000143F473C0

// 0x0000000143F481F0
void sub_0000000143F481F0(void* pArg1, int nArg2)
{
    int nLocal1 = 3;
    int nLocal2 = 0;
    nArg2 = *(int*)sub_0000000140352A80(&nArg2, &nLocal2, &nLocal1);
    if (g_000000014B844D1C != nArg2)
    {
        sub_0000000140601530(6, nullptr, 0, 0, 0);
        g_000000014B844D1C = nArg2;
        sub_0000000143F473C0(pArg1);
        if (sub_0000000140336790())
        {
            D2UIManagerStrc* pLocal3 = sub_000000014158F8B0();
            sub_00000001415CD220(pLocal3, 1);
            sub_0000000143F459B0(pArg1);
        }
    }
}
