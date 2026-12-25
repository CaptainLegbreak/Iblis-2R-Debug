// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143830A30;
enum PixelType : int;
struct Object_143950950;
struct Object_143950950_1;
struct Object_143950950_2;
struct Object_143950950_3;
struct Object_143950950_4;
struct Object_143950950_5;
struct Object_143950950_6;
struct Object_143950950_7;
struct Object_143950950_8;
struct Object_143950950
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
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
struct Object_143950950_1
{
    void* _unk0x00[3];
};
struct Object_143950950_2
{
    void* _unk0x00[3];
};
struct Object_143950950_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_143950950_4
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};
struct Object_143950950_5
{
    void* _unk0x00[3];
};
struct Object_143950950_6
{
    void* _unk0x00[3];
};
struct Object_143950950_7
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_143950950_8
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern char g_000000014839D418[];   // 0x000000014839D418
struct Size40 { char a[40]; };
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

// 0x0000000143950950
void* sub_0000000143950950(Object_143950950* pArg1, void* pArg2, void* pArg3, Object_143950950_4* pArg4, unsigned char nArg5)
{
    sub_000000014385DB50(pArg1, pArg2);
    pArg1->p00 = g_000000014839D418;
    pArg1->n10 = *(int*)&pArg3;
    pArg1->n14 = nArg5;
    pArg1->n18 = 1;
    pArg1->n1C = *(int*)&pArg4;
    pArg1->p20 = 0;
    pArg1->p28 = 0;
    pArg1->n30 = 0;
    pArg1->p38 = channels(pArg2);
    pArg1->p40 = 0;
    pArg1->p20 = new unsigned short[(unsigned long long)sub_000000014394E600(sub_000000014385E610(pArg3, pArg4), (void*)2)];
    void* pLocal1 = channels(sub_000000014394EB70(pArg1));
    int nLocal2 = 0;
    Object_143950950_1 tLocal3;
    begin(pLocal1, &tLocal3);
    unsigned char nLocal4;
    Object_143950950_2 tLocal5;
    for (; (nLocal4 = (unsigned char)sub_00000001431F2470(&tLocal3, end(pLocal1, &tLocal5)), sub_00000001431F1ED0(&tLocal5), nLocal4); sub_00000001431F29D0(&tLocal3))
    {
        !(pixelTypeSize((PixelType)((Object_143950950_3*)sub_0000000143830A30((Object_143830A30*)(&tLocal3)))->n00) % pixelTypeSize((PixelType)1)) || (_wassert(L"pixelTypeSize (c.channel().type) % pixelTypeSize (HALF) == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\openexr\\OpenEXR\\IlmImf\\ImfB44Compressor.cpp", 505), 0);
        ++pArg1->n30;
        if (((Object_143950950_3*)sub_0000000143830A30((Object_143830A30*)(&tLocal3)))->n00 == 1)
        {
            ++nLocal2;
        }
    }
    sub_00000001431F1ED0(&tLocal3);
    void* pLocal6 = (void*)((unsigned long long)((long long)(nLocal2 * 12) * (long long)(&pArg4->n03)) / 4);
    void* pLocal7 = operator new[]((unsigned long long)sub_000000014394E7E0(sub_000000014385E610(pArg3, pArg4), pLocal6));
    pArg1->p28 = pLocal7;
    pArg1->p40 = new Size40[(long long)pArg1->n30];
    int nLocal8 = 0;
    Object_143950950_5 tLocal9;
    begin(pLocal1, &tLocal9);
    Object_143950950_6 tLocal11;
    unsigned char nLocal10;
    for (; (nLocal10 = (unsigned char)sub_00000001431F2470(&tLocal9, end(pLocal1, &tLocal11)), sub_00000001431F1ED0(&tLocal11), nLocal10); sub_00000001431F29D0(&tLocal9), ++nLocal8)
    {
        ((Object_143950950_7*)pArg1->p40)[nLocal8].n18 = ((Object_143950950_3*)sub_0000000143830A30((Object_143830A30*)(&tLocal9)))->n08;
        ((Object_143950950_7*)pArg1->p40)[nLocal8].n1C = ((Object_143950950_3*)sub_0000000143830A30((Object_143830A30*)(&tLocal9)))->n00;
        ((Object_143950950_7*)pArg1->p40)[nLocal8].n20 = ((Object_143950950_3*)sub_0000000143830A30((Object_143830A30*)(&tLocal9)))->n0C;
        ((Object_143950950_7*)pArg1->p40)[nLocal8].n24 = pixelTypeSize((PixelType)((Object_143950950_3*)sub_0000000143830A30((Object_143830A30*)(&tLocal9)))->n00) / pixelTypeSize((PixelType)1);
    }
    sub_00000001431F1ED0(&tLocal9);
    Object_143950950_8* pLocal12 = (Object_143950950_8*)dataWindow(pArg2);
    pArg1->n48 = pLocal12->n00;
    pArg1->n4C = pLocal12->n08;
    pArg1->n50 = pLocal12->n0C;
    (long long)pixelTypeSize((PixelType)1) == 2 || (_wassert(L"sizeof (unsigned short) == pixelTypeSize (HALF)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\openexr\\OpenEXR\\IlmImf\\ImfB44Compressor.cpp", 547), 0);
    if (pArg1->n30 == nLocal2)
    {
        pArg1->n18 = 0;
    }
    return pArg1;
}
