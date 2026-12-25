struct Object_14033A3B0;
struct Object_14069E5D0;
struct ZoneScope_143F83E70
{
    void* p00;
    void* p08;
};
struct Object_14158FB40_Arg2
{
    void* p00;
    void* p08;
};
struct Object_1415B0380_1
{
    unsigned char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_1416144C0_1;
struct Object_143F83E70
{
    unsigned char _unk0x00[8];
    unsigned char n08;                      // 0x08
    unsigned char _unk0x09[0x27F];
    unsigned char n288;                     // 0x288
    unsigned char _unk0x289[0x27];
    unsigned char n2B0;                     // 0x2B0
};

extern char g_00000001489D0E8B[];   // 0x00000001489D0E8B
extern char g_00000001489D1CA0[];   // 0x00000001489D1CA0
extern Object_1416144C0_1 g_000000014ABD0140;   // 0x000000014ABD0140
void* c_str(void*);   // 0x000000014033DC20
namespace tracy {
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
}
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
void sub_000000014158FB40(void*, Object_14158FB40_Arg2, void*, void*);   // 0x000000014158FB40
// iblis: differs the original passes this 16-byte record by value in memory, so the source uses the value type
extern "C" unsigned long long strlen(const char*);
namespace Widget {
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
}

namespace HirelingInventoryPanel
{
// 0x0000000143F83E70
void Draw_143F83E70(Object_143F83E70* pArg1)
{
    unsigned long long nLocal1;
    void* pLocal2;
    void* pLocal5;
    Object_14158FB40_Arg2 tLocal4;
    ZoneScope_143F83E70 tLocal3;
    tracy::ZoneScoped((Object_14033A3B0*)&tLocal3, g_00000001489D1CA0, 1);
    nLocal1 = strlen((const char*)c_str(&pArg1->n08));
    pLocal2 = c_str(&pArg1->n08);
    sub_000000014069E5D0((Object_14069E5D0*)&tLocal3, pLocal2, nLocal1);
    tLocal4 = *(Object_14158FB40_Arg2*)(&pArg1->n2B0);
    pLocal5 = c_str(&pArg1->n288);
    sub_000000014158FB40(pLocal5, tLocal4, (void*)&g_000000014ABD0140, g_00000001489D0E8B);
    Widget::Draw_1415B0380((Object_1415B0380_1*)pArg1);
    tracy::EndScope(&tLocal3);
}
}
