// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B9BE90;
struct Object_143B9BE90
{
    char _unk0x00[0x4820];
    int n4820;                              // 0x4820
    int n4824;                              // 0x4824
};

extern int g_0000000148417600[];   // 0x0000000148417600
extern int g_0000000148417780[];   // 0x0000000148417780
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143AF62D0(int, int);   // 0x0000000143AF62D0
void sub_0000000143B9BAE0(void*);   // 0x0000000143B9BAE0

// 0x0000000143B9BE90
int sub_0000000143B9BE90(Object_143B9BE90* pArg1, int nArg2)
{
    if (pArg1->n4824 < nArg2)
        sub_0000000143B9BAE0(pArg1);
    int nLocal1 = pArg1->n4820 >> 31;
    int nLocal2 = sub_0000000143AF62D0(pArg1->n4820, nArg2);
    (void)(nArg2 >= 0 && nArg2 < 17 || (_wassert((wchar_t const*)L"n >= 0 && n < (int) (sizeof(stbi__bmask)/sizeof(*stbi__bmask))", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0x773), 0));
    pArg1->n4820 = nLocal2 & ~g_0000000148417600[nArg2];
    nLocal2 &= g_0000000148417600[nArg2];
    pArg1->n4824 -= nArg2;
    return nLocal2 + (g_0000000148417780[nArg2] & ~nLocal1);
}
