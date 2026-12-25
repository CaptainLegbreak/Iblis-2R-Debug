// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14069E520;
struct Object_1415B7850;
struct Object_1415EF2B0;
struct Object_141602420;
struct Object_141613BB0;
struct Object_141613BB0_1;
struct Object_141614940;
struct Owner_00000001413418C0;
struct Object_141613BB0
{
    char _unk0x00[0x10];
};
struct Object_141613BB0_1
{
    char _unk0x00[0x8];
    Object_141613BB0 t08;                   // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_141602420
{
    char _unk0x00[0x830];
    unsigned char n830;                     // 0x830
    char _unk0x831[0xF];
    unsigned char n840;                     // 0x840
    char _unk0x841[0xF];
    int n850;                               // 0x850
    int n854;                               // 0x854
};

extern char g_0000000145FAB19A[];   // 0x0000000145FAB19A
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* sub_00000001408AF260(void*);   // 0x00000001408AF260
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
bool sub_00000001415EF2B0(Object_1415EF2B0*);   // 0x00000001415EF2B0
void* sub_00000001415EF2D0(void*);   // 0x00000001415EF2D0
bool sub_0000000141614090(Object_141602420*);   // 0x0000000141614090
void* sub_00000001416148D0(void*);   // 0x00000001416148D0
void* sub_0000000141614940(Object_141614940*, void*);   // 0x0000000141614940

// 0x0000000141613BB0
void sub_0000000141613BB0(Object_141602420* pArg1)
{
    Object_14069E520* pLocal1 = (Object_14069E520*)sub_00000001408AF260(pArg1);
    if (pLocal1)
    {
        Object_141613BB0* pLocal2 = (Object_141613BB0*)(sub_0000000141614090(pArg1) ? &pArg1->n840 : &pArg1->n830);
        Object_141613BB0 tLocal3;
        tLocal3 = *pLocal2;
        ((Object_141613BB0_1*)sub_000000014069E520(pLocal1))->t08 = tLocal3;
        if (sub_00000001415EF2B0((Object_1415EF2B0*)pLocal1))
            sub_0000000141614940((Object_141614940*)pArg1, sub_00000001415EF2D0(pLocal1));
        else
        {
            Buffer tLocal4;
            unsigned char nLocal5;
            sub_00000001403353E0(&tLocal4, (void const*)g_0000000145FAB19A, (unsigned long long)sub_0000000140335370(&nLocal5));
            sub_0000000141614940((Object_141614940*)pArg1, &tLocal4);
            FreeBuffer(tLocal4);
        }
    }
    Object_1415B7850* pLocal6 = (Object_1415B7850*)sub_00000001416148D0(pArg1);
    if (pLocal6)
    {
        int nLocal7 = sub_0000000141614090(pArg1) ? pArg1->n854 : pArg1->n850;
        sub_00000001415B7850(pLocal6, nLocal7);
    }
    Update((Owner_00000001413418C0*)pArg1);
}
