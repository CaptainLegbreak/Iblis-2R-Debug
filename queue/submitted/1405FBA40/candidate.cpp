// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_14040D610;
struct Object_14040DFB0;
struct Object_1405FBA40;
struct Object_1405FBA40_1;
struct Object_1405FBA40_2;
struct Object_14040D610;
struct Object_1405FBA40_4;
struct Object_1405FBA40_5;
struct Object_14040D610;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1405FBA40
{
    int n00;                            // 0x00
};
struct Object_1405FBA40_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1405FBA40_2
{
    int n00;                            // 0x00
    char _unk0x04[0x24];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    float f34;                          // 0x34
    int n38;                            // 0x38
    char _unk0x3C[0x68];
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x1AF];
};
struct Object_140600DA0
{
    Object_140600DA0() = default;
    Object_140600DA0(int, int, int, int);   // 0x0000000140600DA0
    int nLeft;                          // 0x00
    int nTop;                           // 0x04
    int nRight;                         // 0x08
    int nBottom;                        // 0x0C
};
struct Object_14040D610
{
    Object_14040D610() = default;
    Object_14040D610(int, int, int, int);   // 0x000000014040D610
    int nLeft;                          // 0x00
    int nTop;                           // 0x04
    int nRight;                         // 0x08
    int nBottom;                        // 0x0C
};
struct Object_1405FBA40_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
#pragma pack(push, 1)
struct Object_1405FBA40_5
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};
struct Name_1405FBA40
{
    void* _unk0x00[36];
};
#pragma pack(pop)

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
extern char g_0000000145C44207[];   // 0x0000000145C44207
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033E7C0(void*, void*, void*);   // 0x000000014033E7C0
int sub_00000001403487C0();   // 0x00000001403487C0
void* Static_1403FBB10(void*);   // 0x00000001403FBB10
void* sub_000000014040DFB0(Object_14040DFB0*);   // 0x000000014040DFB0
void* sub_00000001404C7180(unsigned int*, unsigned int*);   // 0x00000001404C7180
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
float GetScale_14019F160();   // 0x000000014158F060
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_000000014158FB40(void*, Object_14040D610, void*, void*);   // 0x000000014158FB40
// iblis: differs a struct is passed by value
Object_1405FBA40_5 sub_00000001416D2A00(const char*, void*, float, const Object_1405FBA40_5&);   // 0x00000001416D2A00
// iblis: differs the size is given back by value

// 0x00000001405FBA40
void sub_00000001405FBA40(Object_1405FBA40_1* pArg1, int nArg2, int nArg3)
{
    unsigned int nLocal1 = 10;
    int nLocal2 = ((Object_1405FBA40*)sub_00000001404C7180(&nLocal1, (unsigned int*)(&pArg1->n08)))->n00;
    Object_1405FBA40_4* pLocal3 = (Object_1405FBA40_4*)pArg1->p00;
    if (!nLocal2 || !pLocal3)
    {
        return;
    }
    Object_1405FBA40_2 tLocal4;
    sub_000000014040DFB0((Object_14040DFB0*)(&tLocal4));
    tLocal4.nAC = 24;
    Object_140600DA0 tMargin(0, 3, 0, 3);
    *(Object_140600DA0*)(&tLocal4.nB0) = tMargin;
    tLocal4.nA8 = 1;
    tLocal4.nA4 = 13;
    tLocal4.n00 = 1;
    tLocal4.n28 = 0;
    tLocal4.f34 = GetRenderingToHD() ? 1.0f : 0.75f;
    tLocal4.n38 = 2;
    int nLocal6 = 0;
    Name_1405FBA40 tName;
    Static_1403FBB10(&tName);
    while (nLocal6 < nLocal2 && pLocal3)
    {
        if (nLocal6 > 0)
        {
            sub_000000014033E7C0(&tName, 0, StrGetStringByKey(Object_140384160((void*)"newline")));
        }
        sub_000000014033E7C0(&tName, 0, pLocal3->p00);
        pLocal3 = (Object_1405FBA40_4*)pLocal3->p08;
        ++nLocal6;
    }
    Object_1405FBA40_5 tSize = sub_00000001416D2A00((const char*)c_str(&tName), &tLocal4, GetScale_14019F160(), Object_1405FBA40_5{ 0x7FFFFFFF, 0x7FFFFFFF });
    if (nArg3 < 0 || nArg3 + tSize.nY >= sub_00000001403487C0())
    {
        ((Inner_141321170*)&tName)->Inner_141321170::~Inner_141321170();
        return;
    }
    Object_14040D610 tPlace(nArg2, nArg3, 0, 0);
    Object_14040D610 tLocal11;
    tLocal11 = tPlace;
    void* pLocal12 = c_str(&tName);
    sub_000000014158FB40(pLocal12, tLocal11, &tLocal4, g_0000000145C44207);
    ((Inner_141321170*)&tName)->Inner_141321170::~Inner_141321170();
}
