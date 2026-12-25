// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435520A0;
struct Object_143552550;
struct Object_143552550_1;
struct Object_143552550_2;
struct Object_143552550_3;
struct Object_143552550_3
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_143552550_2
{
    char _unk0x00[0x20];
    Object_143552550_3* p20;                // 0x20
};
struct Object_143552550_1
{
    char _unk0x00[0x8B0];
    unsigned char n8B0;                     // 0x8B0
};
struct Object_143552550
{
    char _unk0x00[0x28];
};
struct Object_1435520A0
{
    char _unk0x00[0x10];
    Object_143552550_1* p10;                // 0x10
    char _unk0x18[0x38];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    int n68;                                // 0x68
    unsigned char n6C;                      // 0x6C
    char _unk0x6D[0x37];
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    int nB0;                                // 0xB0
    char _unk0xB4[0x4];
    int nB8;                                // 0xB8
    char _unk0xBC[0x1C];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    int nE0;                                // 0xE0
    char _unk0xE4[0x13C];
    void* p220;                             // 0x220
};

void* sub_0000000143538370(void*, void*, void*, void*);   // 0x0000000143538370
void sub_0000000143539280(void*);   // 0x0000000143539280
bool sub_0000000143539330(void*);   // 0x0000000143539330
void* sub_0000000143539370(void*);   // 0x0000000143539370
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
int sub_000000014354D830(int, int);   // 0x000000014354D830
void sub_00000001435520A0(Object_1435520A0*);   // 0x00000001435520A0
void sub_0000000143552180(void*);   // 0x0000000143552180
bool sub_0000000143552240(void*);   // 0x0000000143552240
void sub_0000000143552CD0(void*, unsigned char);   // 0x0000000143552CD0
bool sub_0000000143553080(void*);   // 0x0000000143553080
bool sub_0000000143553BF0(void*);   // 0x0000000143553BF0
void* sub_000000014355C8C0(void*, void*);   // 0x000000014355C8C0
int sub_000000014357D750(int);   // 0x000000014357D750
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143552550
void sub_0000000143552550(Object_1435520A0* pArg1)
{
    unsigned char nLocal1 = pArg1->nA4 == 0 && pArg1->nA8 == pArg1->n68 ? false : true;
    if (!nLocal1)
    {
        sub_00000001435520A0(pArg1);
        pArg1->n50 = 4;
        sub_0000000143553BF0(pArg1);
        return;
    }
    if (pArg1->nB8 == 1)
    {
        unsigned char nLocal2 = sub_000000014354D830(pArg1->nB0, 2) == 2 ? true : false;
        if (nLocal2)
            sub_0000000143552180(pArg1);
        else
        {
            Object_143552550 tLocal3;
            sub_000000014354D430(&tLocal3, &pArg1->n6C);
            if (0 != 1)
                LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 373, (char const*)"Attempting uncompressed span read with verification enabled. This is not recommended. E-Key: %s", &tLocal3);
            sub_00000001435520A0(pArg1);
        }
        pArg1->n50 = 4;
        sub_0000000143553BF0(pArg1);
        return;
    }
#line 383 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->nB8 == 6, "m_eType == tactEncodingType::Block");
    if (!sub_0000000143539330(&pArg1->nD8))
    {
        void* pLocal4;
        sub_000000014355C8C0(&pArg1->nD8, sub_0000000143538370(&pArg1->p10->n8B0, &pLocal4, &pArg1->n6C, pArg1->p220));
        sub_0000000143539280(&pLocal4);
    }
    if (sub_0000000143539330(&pArg1->nD8))
    {
        pArg1->nE0 = sub_000000014357D750(((Object_143552550_2*)sub_0000000143539370(&pArg1->nD8))->p20->n18);
        bool bLocal5 = sub_0000000143552240(pArg1);
        if (Byte(bLocal5) != Byte(0))
        {
            sub_0000000143552CD0(pArg1, 3);
            return;
        }
        pArg1->n50 = 4;
        sub_0000000143553BF0(pArg1);
        return;
    }
    pArg1->n50 = 2;
    sub_0000000143553080(pArg1);
}
