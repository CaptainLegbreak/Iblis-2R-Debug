// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientGlobalsStrc;
struct Object_1403E7770;
struct Object_1403E7770_1;
struct Object_1403E7770_2;
struct Object_1403E7770_3;
struct Object_1403E7770_4;
struct Object_1403E7770_4
{
    void* _unk0x00[2];
};
struct Object_1403E7770_3
{
    void* _unk0x00[2];
};
struct Object_1403E7770_2
{
    void* _unk0x00[2];
};
struct Object_1403E7770_1
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
};
struct Object_1403E7770
{
    void* _unk0x00[3];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xB5E];
    unsigned char nB5E;                     // 0xB5E
};

extern char g_0000000145BDCE68[];   // 0x0000000145BDCE68
extern char g_0000000145BDCE90[];   // 0x0000000145BDCE90
extern char g_0000000145BDCEB8[];   // 0x0000000145BDCEB8
extern char g_0000000145BDCEE0[];   // 0x0000000145BDCEE0
extern int g_000000014994E96C;   // 0x000000014994E96C
extern int gnGameType;   // 0x0000000149D2BB1C
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_0000000140381F60(void*);   // 0x0000000140381F60
void* sub_0000000140387E10(void*, void*);   // 0x0000000140387E10
void* sub_00000001403E8CC0(int);   // 0x00000001403E8CC0
bool sub_00000001403EB5F0(void*, void*);   // 0x00000001403EB5F0
bool sub_00000001403EC890(int*, void*);   // 0x00000001403EC890
void* sub_00000001403ED150(void*, void*, void*);   // 0x00000001403ED150
bool sub_00000001419D0370(void*, unsigned char);   // 0x00000001419D0370
// iblis: differs this caller does not show the class behind the pointer
void* Get();   // 0x00000001419D0F70
void UpdateFileWatch();   // 0x00000001419F5300
void sub_0000000143700290();   // 0x0000000143700290
void sub_0000000143706BB0(int);   // 0x0000000143706BB0
void Process();   // 0x0000000143C65530

// 0x00000001403E7770
void* EventSystemUpdate(void* pArg1, int* pArg2)
{
    Object_1403E7770 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BDCE68, 1);
    do
    {
        Object_1403E7770_1* p = (Object_1403E7770_1*)sub_00000001403E8CC0(*pArg2);
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
        D2_ASSERT(p != nullptr);
        unsigned char nLocal2 = !p->n2C ? true : false;
        if (sub_00000001403EB5F0(&p->n2C, &nLocal2))
            break;
        Object_1403E7770_1* pLocal3 = p;
        int nLocal4;
        void* pLocal5 = &nLocal4;
        int nLocal6;
        void* pLocal7 = sub_00000001403ED150(pLocal3, &nLocal6, sub_0000000140355A00(pLocal5, sub_0000000140381F60(pArg2)));
        sub_0000000140387E10(pArg2, pLocal7);
        sub_0000000140356B70(&nLocal6);
    } while (sub_00000001403EC890(pArg2, nullptr));
    if (g_000000014994E96C == 0 && gnGameType != 5 && gnGameType != 7)
    {
        Object_1403E7770_2 tLocal8;
        sub_000000014033A3B0(&tLocal8, g_0000000145BDCE90, 1);
        sub_0000000143706BB0(10);
        sub_000000014033AAB0(&tLocal8);
    }
    Object_1403E7770_3 tLocal9;
    sub_000000014033A3B0(&tLocal9, g_0000000145BDCEB8, 1);
    UpdateFileWatch();
    sub_000000014033AAB0(&tLocal9);
    Process();
    if (GetGlobalInitParams()->nB5E)
        sub_0000000143700290();
    Object_1403E7770_4 tLocal10;
    sub_000000014033A3B0(&tLocal10, g_0000000145BDCEE0, 1);
    void* pLocal11 = Get();
    sub_00000001419D0370(pLocal11, 0);
    sub_000000014033AAB0(&tLocal10);
    sub_0000000140355A00(pArg1, pArg2);
    sub_000000014033AAB0(&tLocal1);
    sub_0000000140356B70(pArg2);
    return pArg1;
}
