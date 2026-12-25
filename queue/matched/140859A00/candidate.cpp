// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140858070;

bool sub_000000014036B040();   // 0x000000014036B040
void sub_000000014084E200(unsigned char, void*, void*, int, void*, void*, void*);   // 0x000000014084E200
void sub_000000014084F9E0(void*, unsigned short, int, int, unsigned char, unsigned char);   // 0x000000014084F9E0
void sub_00000001408503A0(unsigned char, void*, void*, int, void*, int);   // 0x00000001408503A0
void sub_0000000140858070(unsigned char, void*, void*, int, Object_140858070*, int, unsigned short);   // 0x0000000140858070
void sub_00000001408581F0(unsigned char, void*, void*, int, void*, int, int, int);   // 0x00000001408581F0
void sub_00000001408583C0(void*, void*, int, void*, int);   // 0x00000001408583C0

// 0x0000000140859A00
void sub_0000000140859A00(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, Object_140858070* pArg5, int nArg6)
{
    if (!sub_000000014036B040())
    {
        sub_00000001408503A0(nArg1, pArg2, pArg3, nArg4, pArg5, nArg6);
        sub_0000000140858070(nArg1, pArg2, pArg3, nArg4, pArg5, nArg6, 0);
        sub_00000001408581F0(nArg1, pArg2, pArg3, nArg4, pArg5, nArg6, 0, 0);
        sub_00000001408583C0(pArg2, pArg3, nArg4, pArg5, nArg6);
        return;
    }
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    sub_000000014084E200(nArg1, pArg2, pArg5, nArg6, &nLocal1, &nLocal2, &nLocal3);
    sub_000000014084F9E0(pArg3, 0x10A0, nLocal1, nLocal2, 0, 0);
}
