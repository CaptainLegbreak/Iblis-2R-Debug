// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_143189260;
struct Object_1431BB370;
struct sub_0000000142E707A0_Record;
struct Object_1431CBCC0;
struct Object_1431CBCC0_1;
struct Object_1431CBCC0_2;
struct Object_1431CBCC0_3;
struct Object_1431CBCC0_3
{
    long long _unk0x00[1];
};
struct Object_1431CBCC0
{
    void* p00;                          // 0x00
    char _unk0x08[0x1B8];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x17];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x17];
    Object_1431CBCC0_3 a1F0[3];
    unsigned char n208;                 // 0x208
    char _unk0x209[0xA7];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0xF7];
    unsigned char n3A8;                 // 0x3A8
    char _unk0x3A9[0xF7];
    unsigned char n4A0;                 // 0x4A0
};
struct Object_1431CBCC0_1
{
    char _unk0x00[0x1C8];
    unsigned char n1C8;                 // 0x1C8
};
struct Object_1431CBCC0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern char g_00000001480D61E0[];   // 0x00000001480D61E0
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000141024B10(void*);   // 0x0000000141024B10
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* CreateDescriptorTable(void*, void*, void*, void*, void*);   // 0x0000000142E77BF0
void* sub_0000000143189260(Object_143189260*);   // 0x0000000143189260
void* sub_00000001431BB050(void*);   // 0x00000001431BB050
void* sub_00000001431BB370(Object_1431BB370*, void*);   // 0x00000001431BB370
void sub_00000001431CECF0(void*, void*);   // 0x00000001431CECF0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001431CBCC0
void* sub_00000001431CBCC0(Object_1431CBCC0* pArg1)
{
    sub_0000000143189260((Object_143189260*)pArg1);
    pArg1->p00 = g_00000001480D61E0;
    VectorConstructorIterator((long long)(&pArg1->n208), 56, 3, (void(*)(void*))sub_00000001431BB050);
    void* pLocal1 = &pArg1->n2B0;
    sub_00000001431BB370((Object_1431BB370*)pLocal1, (void*)"Popcorn Uber Skinning Buffer");
    void* pLocal2 = &pArg1->n3A8;
    sub_00000001431BB370((Object_1431BB370*)pLocal2, (void*)"Popcorn Uber Color Variant Buffer");
    pArg1->n4A0 = 1;
    int nLocal3 = 0;
    for (; (unsigned int)nLocal3 < 3; ++nLocal3)
    {
        void* pLocal4 = &((Object_1431CBCC0_1*)sub_0000000141024B10(sub_0000000142B78350()))->n1C8;
        void* pLocal5 = ((Object_1431CBCC0_2*)sub_0000000142B782F0())->p10;
        void* pLocal6;
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_uber_policy.cpp"
        BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)CreateDescriptorTable(&pLocal6, (void*)"Popcorn Uber", pLocal5, pLocal4, &pArg1->a1F0[nLocal3])), "CreateDescriptorTable(\"Popcorn Uber\", PrismGetContext()->device, Renderer::GetInstance().GetRootSignature()->m_dtb_vs_buffers, &m_descriptorTable[frame])");
    }
    sub_00000001403361E0(&pArg1->n1C0, (void*)24);
    sub_00000001403361E0(&pArg1->n1D8, (void*)24);
    sub_00000001431CECF0(pArg1, sub_0000000142B782F0());
    return pArg1;
}
