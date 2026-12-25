// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143830A30;
enum PixelType : int;
struct Object_14394C680;
struct Object_14394C680_1;
struct Object_14394C680_2;
struct Object_14394C680_3;
struct Object_14394C680_4;
struct Object_14394C680
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
};
struct Object_14394C680_1
{
    void* _unk0x00[3];
};
struct Object_14394C680_2
{
    void* _unk0x00[4];
};
struct Object_14394C680_3
{
    int n00;                            // 0x00
};
struct Object_14394C680_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern char g_000000014834FAD8[];   // 0x000000014834FAD8
struct Size32 { char a[32]; };
void sub_00000001431F1ED0(void*);   // 0x00000001431F1ED0
bool sub_00000001431F2470(void*, void*);   // 0x00000001431F2470
void sub_00000001431F29D0(void*);   // 0x00000001431F29D0
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the operator itself, for new T[n]
void begin(void*, void*);   // 0x000000014382BA40
void* end(void*, void*);   // 0x000000014382BAE0
void* sub_0000000143830A30(Object_143830A30*);   // 0x0000000143830A30
void* dataWindow(void*);   // 0x00000001438408D0
void* channels(void*);   // 0x0000000143840A50
void* sub_000000014385DB50(void*, void*);   // 0x000000014385DB50
void* sub_000000014385E610(void*, void*);   // 0x000000014385E610
void* sub_000000014394E600(void*, void*);   // 0x000000014394E600
void* sub_000000014394E7E0(void*, void*);   // 0x000000014394E7E0
void* sub_000000014394EB70(void*);   // 0x000000014394EB70
int pixelTypeSize(PixelType);   // 0x0000000143958660
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014394C680
void* sub_000000014394C680(Object_14394C680* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_000000014385DB50(pArg1, pArg2);
    pArg1->p00 = g_000000014834FAD8;
    pArg1->n10 = *(int*)&pArg3;
    pArg1->n14 = 1;
    pArg1->n18 = *(int*)&pArg4;
    pArg1->p20 = 0;
    pArg1->p28 = 0;
    pArg1->n30 = 0;
    pArg1->p38 = channels(pArg2);
    pArg1->p40 = 0;
    void* pLocal1 = (void*)((unsigned long long)sub_000000014385E610(pArg3, pArg4) / 2);
    void* pLocal2 = sub_000000014394E7E0(sub_000000014385E610(pArg3, pArg4), (void*)73728);
    pArg1->p20 = new unsigned short[(unsigned long long)sub_000000014394E600(pLocal1, (void*)2)];
    void* pLocal3 = operator new[]((unsigned long long)pLocal2);
    pArg1->p28 = pLocal3;
    void* pLocal4 = channels(sub_000000014394EB70(pArg1));
    unsigned char nLocal5 = 1;
    Object_14394C680_1 tLocal6;
    begin(pLocal4, &tLocal6);
    Object_14394C680_2 tLocal8;
    unsigned char nLocal7;
    for (; (nLocal7 = (unsigned char)sub_00000001431F2470(&tLocal6, end(pLocal4, &tLocal8)), sub_00000001431F1ED0(&tLocal8), nLocal7); sub_00000001431F29D0(&tLocal6))
    {
        ++pArg1->n30;
        !(pixelTypeSize((PixelType)((Object_14394C680_3*)sub_0000000143830A30((Object_143830A30*)(&tLocal6)))->n00) % pixelTypeSize((PixelType)1)) || (_wassert(L"pixelTypeSize (c.channel().type) % pixelTypeSize (HALF) == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\openexr\\OpenEXR\\IlmImf\\ImfPizCompressor.cpp", 207), 0);
        if (((Object_14394C680_3*)sub_0000000143830A30((Object_143830A30*)(&tLocal6)))->n00 != 1)
        {
            nLocal5 = 0;
        }
    }
    sub_00000001431F1ED0(&tLocal6);
    pArg1->p40 = new Size32[(long long)pArg1->n30];
    Object_14394C680_4* pLocal9 = (Object_14394C680_4*)dataWindow(pArg2);
    pArg1->n48 = pLocal9->n00;
    pArg1->n4C = pLocal9->n08;
    pArg1->n50 = pLocal9->n0C;
    if (nLocal5 && (long long)pixelTypeSize((PixelType)1) == 2)
    {
        pArg1->n14 = 0;
    }
    return pArg1;
}
