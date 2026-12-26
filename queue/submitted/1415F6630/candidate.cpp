// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct Object_14033A3B0;
struct Object_140355A80;
struct Object_140356B90;
struct Object_1405E58D0;
struct Object_14069E5D0;
struct Object_14158E890_2;
struct Object_1415B0380_1;
struct Object_1415F7B30;
struct Object_141695BC0_1;
struct Object_142A47E70;
struct TargetingController;
struct Object_1415F6630;
struct Object_1415F6630_1;
struct Object_1415F6630_2;
struct Object_1415F6630_3;
struct Object_1415F6630_4;
struct Object_1415F6630
{
    void* _unk0x00[2];
};
struct Object_1415F6630_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x15F];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x8D0];
    unsigned char nA39;                 // 0xA39
    char _unk0xA3A[0xA];
    int nA44;                           // 0xA44
    void* pA48;                         // 0xA48
};
struct Object_1415F6630_2
{
    Object_1415F6630_2() = default;
    Object_1415F6630_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_1415F6630_4
{
    char _unk0x00[0x144];
    unsigned char n144;                 // 0x144
};

struct sub_00000001415FB140_Vector
{
    void sub_00000001415FB140();   // 0x00000001415FB140
    void* _unk0x00[1];
};
extern char g_0000000145FA8AF8[];   // 0x0000000145FA8AF8
bool sub_0000000140336790();   // 0x0000000140336790
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
struct Object_1415F6630_3
{
    Object_1415F6630_3(Object_1415F6630_2, Object_1415F6630_2);   // 0x0000000140355A80
    // iblis: differs a constructor
    void* _unk0x00[36];
};
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1415F6630_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404043D0(void*);   // 0x00000001404043D0
void* sub_0000000140452B80();   // 0x0000000140452B80
void* sub_0000000140488E00(unsigned int);   // 0x0000000140488E00
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void* GetInteractionTarget(TargetingController*, int);   // 0x00000001405E5630
void* sub_00000001405E58D0(Object_1405E58D0*, int);   // 0x00000001405E58D0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
bool sub_000000014158F9C0();   // 0x000000014158F9C0
bool sub_000000014158FA10();   // 0x000000014158FA10
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
int sub_00000001415F7B30(Object_1415F7B30*);   // 0x00000001415F7B30
void* sub_00000001415FA3C0(void*, void*);   // 0x00000001415FA3C0
void* sub_00000001415FA8C0(void*);   // 0x00000001415FA8C0
void* sub_00000001415FBD10(void*);   // 0x00000001415FBD10
void sub_0000000141695BC0(Object_141695BC0_1*);   // 0x0000000141695BC0
bool sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
// iblis: differs the caller compares one byte
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
extern "C" unsigned long long strlen(const char*);

namespace TooltipsPanel { void Draw(Object_1415F6630_1* pArg1); }
// 0x00000001415F6630
void TooltipsPanel::Draw(Object_1415F6630_1* pArg1)
{
    Object_1415F6630 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145FA8AF8, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(&pArg1->n08));
    void* pLocal3 = c_str(&pArg1->n08);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    unsigned char nLocal4;
    sub_00000001414188C0(&nLocal4, (void*)"TooltipsPanel::Draw", sub_0000000140699950(pArg1));
    void* pLocal5 = sub_00000001403622E0((void*)(long long)pArg1->nA44);
    void* pLocal6 = (void*)TIME_GetNanoseconds();
    void* pLocal7 = sub_000000014037A6E0(pLocal6, pArg1->pA48);
    unsigned char nLocal8 = (unsigned char)sub_0000000140388CF0((long long)pLocal7, (long long)pLocal5);
    bool nLocal9 = (E8)sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452B80()) == E8();
    if (!sub_000000014158F9C0())
    {
        Object_1415F6630_3 tLocal10{ sub_000000014035B680_Arg((void*)"MonsterHealth", (void*)13), sub_000000014035B680_Arg((void*)"ClearInfo", (void*)9) };
        UISystem::Broadcast((Object_14158E890_2*)(&tLocal10));
        sub_0000000140356B90((Object_140356B90*)(&tLocal10));
    }
    if (sub_000000014158FA10() && (!nLocal9 || !sub_00000001404032B0(12) || sub_0000000140336790()))
    {
        int nLocal11 = sub_0000000140367E00();
        void* pLocal12 = sub_0000000140488E00(nLocal11);
        sub_00000001404043D0(pLocal12);
        if (sub_0000000140336790() && sub_00000001405130C0((char*)sub_0000000140512880()))
        {
            void* pLocal13 = sub_00000001403A8AB0(sub_000000014051D4C0());
            void* pLocal14 = GetInteractionTarget((TargetingController*)pLocal13, nLocal11);
            if (pLocal14 && pLocal12 != pLocal14)
            {
                sub_00000001404043D0(pLocal14);
            }
            void* pLocal15 = sub_00000001403A8AB0(sub_000000014051D4C0());
            void* pLocal16 = sub_00000001405E58D0((Object_1405E58D0*)pLocal15, 1);
            if (pLocal16 && pLocal12 != pLocal16 && pLocal14 != pLocal16)
            {
                sub_00000001404043D0(pLocal16);
            }
        }
    }
    int nLocal17 = 0;
    for (; (void*)(long long)nLocal17 < sub_00000001415FBD10(&pArg1->n168); ++nLocal17)
    {
        if (pArg1->nA39 && nLocal17 && nLocal17 != sub_00000001415F7B30((Object_1415F7B30*)pArg1))
        {
            continue;
        }
        void* pLocal18 = &pArg1->n168;
        if (!((Object_1415F6630_4*)sub_00000001415FA8C0(sub_00000001415FA3C0(pLocal18, (void*)(long long)nLocal17)))->n144 || nLocal8)
        {
            void* pLocal19 = &pArg1->n168;
            sub_0000000141695BC0((Object_141695BC0_1*)sub_00000001415FA3C0(pLocal19, (void*)(long long)nLocal17));
        }
    }
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    ((sub_00000001415FB140_Vector*)(&pArg1->n168))->sub_00000001415FB140();
    sub_0000000141418950(&nLocal4);
    sub_000000014033AAB0(&tLocal1);
}
