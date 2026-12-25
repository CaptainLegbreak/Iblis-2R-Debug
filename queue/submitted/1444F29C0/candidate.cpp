// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444F0D30;
struct Object_1444F0D30_2;
struct Object_14450DC70;
struct Object_14450DCE0;
struct Object_1444F29C0;
struct Object_1444F29C0_1;
struct Object_1444F29C0_2;
struct Object_1444F29C0_3;
struct Object_1444F29C0_4;
struct Object_1444F29C0_5;
struct Object_1444F29C0_2
{
    long long _unk0x00[64];
};
struct Object_1444F29C0_3
{
    long long _unk0x00[32];
};
struct Object_1444F29C0
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x4887];
    void* p2D698;                       // 0x2D698
    char _unk0x2D6A0[0xD8];
    Object_1444F29C0_2 a2D778[4];
    Object_1444F29C0_3 a2DF78[1];
};
struct Object_1444F29C0_1
{
    char _unk0x00[0x364];
    int n364;                           // 0x364
    char _unk0x368[0x41D4];
    int n453C;                          // 0x453C
    int n4540;                          // 0x4540
    char _unk0x4544[0x3C];
    void* p4580;                        // 0x4580
};
struct Object_1444F29C0_4
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned int n0C;                   // 0x0C
    void* _unk0x10[1];
};
struct Object_1444F29C0_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xC3F];
};

extern "C" void* memset(void*, int, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001444ED5E0(unsigned char*, int);   // 0x00000001444ED5E0
int sub_00000001444ED9D0(int);   // 0x00000001444ED9D0
void sub_00000001444F0D30(Object_1444F0D30*, Object_1444F0D30_2*, void*, void*, void*);   // 0x00000001444F0D30
void sub_000000014450DC70(Object_14450DC70*, void*);   // 0x000000014450DC70
void sub_000000014450DCE0(Object_14450DCE0*);   // 0x000000014450DCE0

// 0x00000001444F29C0
void* sub_00000001444F29C0(Object_1444F29C0* pArg1, void* pArg2)
{
    Object_1444F29C0_1* pLocal1 = (Object_1444F29C0_1*)(&pArg1->n28E10);
    unsigned long long nLocal2 = 0;
    int nLocal3 = 1 << pLocal1->n453C;
    int nLocal4 = 1 << pLocal1->n4540;
    memset(pLocal1->p4580, 0, (long long)sub_00000001444ED9D0(pLocal1->n364));
    int nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        int nLocal6 = 0;
        for (; nLocal6 < nLocal3; ++nLocal6)
        {
            int nLocal7 = nLocal5 * nLocal3 + nLocal6;
            void* pLocal8 = (void*)((long long*)(&pArg1->a2D778[nLocal5]))[nLocal6];
            void* pLocal9 = (void*)(((long long*)(&pArg1->a2D778[nLocal5]))[nLocal6] + (unsigned long long)(unsigned int)((int*)(&pArg1->a2DF78[nLocal5]))[nLocal6] * 16);
            Object_1444F29C0_4 tLocal10;
            if (nLocal6 < nLocal3 - 1 || nLocal5 < nLocal4 - 1)
            {
                sub_000000014450DC70((Object_14450DC70*)(&tLocal10), (char*)pArg2 + nLocal2 + 4);
            }
            else
            {
                sub_000000014450DC70((Object_14450DC70*)(&tLocal10), (char*)pArg2 + nLocal2);
            }
            sub_00000001444F0D30((Object_1444F0D30*)pArg1, (Object_1444F0D30_2*)(&((Object_1444F29C0_5*)pArg1->p2D698)[nLocal7].n00), &tLocal10, &pLocal8, pLocal9);
            pLocal8 == pLocal9 || (_wassert(L"tok == tok_end", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_bitstream.c", 930), 0);
            sub_000000014450DCE0((Object_14450DCE0*)(&tLocal10));
            if (nLocal6 < nLocal3 - 1 || nLocal5 < nLocal4 - 1)
            {
                sub_00000001444ED5E0((unsigned char*)((char*)pArg2 + nLocal2), tLocal10.n0C);
                nLocal2 += 4;
            }
            nLocal2 += (unsigned long long)tLocal10.n0C;
        }
    }
    return (void*)nLocal2;
}
