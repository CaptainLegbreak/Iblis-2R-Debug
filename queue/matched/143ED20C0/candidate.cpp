// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_14040DD50;
struct Object_14041E4B0;
struct Object_14069E5D0;
struct Object_1407BC9C0;
struct Object_1415B0380_1;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B6E30;
struct Object_1415B7510;
struct Object_143ED20C0;
struct Object_143ED20C0_1;
struct Object_143ED20C0_2;
struct Object_143ED20C0_3;
struct Object_143ED20C0_4;
struct Object_143ED20C0_5;
struct Object_143ED20C0
{
    long long _unk0x00[2];
};
struct Object_143ED20C0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17F];
    unsigned char n188;                 // 0x188
    char _unk0x189[0x7];
    void* p190;                         // 0x190
    unsigned char n198;                 // 0x198
    char _unk0x199[0x57];
    unsigned char n1F0;                 // 0x1F0
};
struct Object_143ED20C0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143ED20C0_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_143ED20C0_4
{
    long long _unk0x00[2];
};
struct Object_143ED20C0_5
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x94];
};

extern char g_00000001489B26F8[];   // 0x00000001489B26F8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
void* sub_000000014040DD50(Object_14040DD50*);   // 0x000000014040DD50
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
int sub_000000014087AF20(void*, int);   // 0x000000014087AF20
bool GetRenderingToHD();   // 0x000000014158F0B0
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
void sub_00000001415B6B30(Object_1415B6B30*, Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30
bool sub_00000001415B6E30(Object_1415B6E30*);   // 0x00000001415B6E30
void* sub_0000000143500820(void*);   // 0x0000000143500820
void* sub_00000001435008D0(void*);   // 0x00000001435008D0
extern "C" unsigned long long strlen(const char*);

namespace PartyPanel { void Draw(Object_143ED20C0_1* pArg1); }
// 0x0000000143ED20C0
void PartyPanel::Draw(Object_143ED20C0_1* pArg1)
{
    Object_143ED20C0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001489B26F8, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(&pArg1->n08));
    void* pLocal3 = c_str(&pArg1->n08);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    void* pLocal4 = &pArg1->n1F0;
    Object_143ED20C0_2* pLocal5 = (Object_143ED20C0_2*)sub_0000000143500820(pLocal4);
    void* pLocal6 = sub_00000001435008D0(pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_143ED20C0_2*)(&pLocal5->n08))
    {
        Object_143ED20C0_3* pLocal7 = (Object_143ED20C0_3*)pLocal5;
        if (!GetRenderingToHD())
        {
            void* pLocal8 = pArg1->p190;
            void* pLocal9 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal8, pLocal7->n04);
            if (pLocal9)
            {
                Object_143ED20C0_4 tLocal10;
                sub_000000014069E3F0(pLocal9, &tLocal10);
                if (sub_00000001415B6E30((Object_1415B6E30*)(&pArg1->n198)))
                {
                    void* pLocal11;
                    *(int*)((char*)&pLocal11 + 0) = sub_000000014041E520(&tLocal10);
                    *(int*)((char*)&pLocal11 + 4) = sub_000000014041E4B0((Object_14041E4B0*)(&tLocal10));
                    void* pLocal12 = pLocal11;
                    void* pLocal13 = sub_00000001403576C0((Object_1403576C0_1*)(&pLocal12), (Object_1403576C0_2*)(&pArg1->n188));
                    Object_143ED20C0_5 tLocal14;
                    sub_000000014040DD50((Object_14040DD50*)(&tLocal14));
                    tLocal14.n18 = 0;
                    void* pLocal15 = &pArg1->n198;
                    sub_00000001415B6B30((Object_1415B6B30*)pLocal15, (Object_1415B6B30_1*)(&pLocal13), (Object_1415B7510*)(&tLocal14), 1.0f);
                    tLocal14.n18 = 1;
                    void* pLocal16 = &pArg1->n198;
                    *(int*)((char*)&pLocal13 + 0) += sub_000000014087AF20(pLocal16, 0);
                    void* pLocal17 = &pArg1->n198;
                    sub_00000001415B6B30((Object_1415B6B30*)pLocal17, (Object_1415B6B30_1*)(&pLocal13), (Object_1415B7510*)(&tLocal14), 1.0f);
                }
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
