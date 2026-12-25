// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142CC3F00;
struct Object_142F397E0;
struct Object_142F46F30;
struct Object_142F46F30_1;
struct Object_142F46F30_2;
struct Object_142F46F30_3;
struct Object_142F46F30_4;
struct Object_142F46F30_5;
struct Object_142F46F30_6;
struct Object_142F46F30_7;
struct Object_142F46F30_8;
struct Object_142F46F30_8
{
    void* _unk0x00[4];
};
struct Object_142F46F30_7
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
    char _unk0x34[0x4];
};
struct Object_142F46F30_6
{
    char _unk0x00[0x310];
};
struct Object_142F46F30_5
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
};
struct Object_142F46F30_4
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_142F46F30_3
{
    void* _unk0x00[3];
};
struct Object_142F46F30_2
{
    char _unk0x00[0x68];
    Object_142CC3F00* p68;                  // 0x68
    char _unk0x70[0x10];
};
struct Object_142F46F30_1
{
    void* _unk0x00[3];
};
struct Object_142F46F30
{
    void* p00;                              // 0x00
    float f08;                              // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
void* sub_0000000141549BC0(void*, void*);   // 0x0000000141549BC0
void* sub_0000000142B129F0(void*, void*);   // 0x0000000142B129F0
void* sub_0000000142B589A0(void*);   // 0x0000000142B589A0
int sub_0000000142CC3F00(Object_142CC3F00*);   // 0x0000000142CC3F00
void* sub_0000000142E81200(void*);   // 0x0000000142E81200
void* sub_0000000142E83C80(void*);   // 0x0000000142E83C80
void* sub_0000000142E842E0(void*);   // 0x0000000142E842E0
void* sub_0000000142F397E0(Object_142F397E0*, void*, void*, void*);   // 0x0000000142F397E0
float sub_0000000142F43F70(void*);   // 0x0000000142F43F70
bool sub_0000000142F444F0(void*, void*);   // 0x0000000142F444F0
void* sub_0000000142F451E0(void*);   // 0x0000000142F451E0
void* sub_0000000142F55920(void*, void*);   // 0x0000000142F55920
void* sub_0000000142F55F20(void*, void*, void*);   // 0x0000000142F55F20
void sub_000000014378EE30(void*);   // 0x000000014378EE30

// 0x0000000142F46F30
void sub_0000000142F46F30(Object_142F397E0** pArg1, int nArg2, Object_142F46F30* pArg3)
{
    void* pLocal1;
    sub_0000000141549BC0(&pLocal1, sub_0000000141119BC0(pArg3->p00));
    Object_142F397E0* pLocal2 = *pArg1;
    void* pLocal3 = sub_0000000142B589A0(&pLocal1);
    Object_142F46F30_1 tLocal4;
    sub_0000000142F55F20(pLocal2, &tLocal4, &pLocal3);
    int nLocal5 = 0;
    void* pLocal6 = sub_0000000142E81200(pArg3->p00);
    Object_142F46F30_2* pLocal7 = (Object_142F46F30_2*)sub_0000000142E83C80(pLocal6);
    for (Object_142F46F30_2* pLocal8 = (Object_142F46F30_2*)sub_0000000142E842E0(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_142F46F30_2* pLocal9 = pLocal7;
        nLocal5 += sub_0000000142CC3F00(pLocal9->p68);
    }
    Object_142F397E0* pLocal10 = *pArg1;
    Object_142F46F30_3 tLocal11;
    if (sub_0000000142F444F0(&tLocal4, sub_0000000142F55920(pLocal10, &tLocal11)))
    {
        int* pLocal12 = (int*)(&((Object_142F46F30_4*)sub_0000000142F451E0(&tLocal4))->n30);
        ++*pLocal12;
        int* pLocal13 = (int*)(&((Object_142F46F30_5*)sub_0000000142F451E0(&tLocal4))->n34);
        *pLocal13 += nLocal5;
    }
    else if (nLocal5 > 0)
    {
        void* pLocal14 = sub_000000014033DC20(sub_0000000141119B50(sub_000000014110FCC0(&pLocal1)));
        Object_142F46F30_6 tLocal15;
        sub_0000000142B129F0(&tLocal15, pLocal14);
        sub_000000014378EE30(&tLocal15);
        Buffer tLocal16;
        unsigned char nLocal17;
        sub_00000001403353E0(&tLocal16, (void const*)(&tLocal15), (unsigned long long)sub_0000000140335370(&nLocal17));
        Object_142F46F30_7 tLocal18;
        D2Value1414FAA90Strc(&tLocal18, &tLocal16);
        tLocal18.n28 = 1;
        tLocal18.n2C = nLocal5;
        tLocal18.f30 = pArg3->f08;
        Object_142F397E0* pLocal19 = *pArg1;
        void* pLocal20 = sub_0000000142B589A0(&pLocal1);
        Object_142F46F30_8 tLocal21;
        sub_0000000142F397E0(pLocal19, &tLocal21, &pLocal20, &tLocal18);
        sub_0000000142F43F70(&tLocal18);
        FreeBuffer(tLocal16);
    }
    sub_0000000141066900(&pLocal1);
}
