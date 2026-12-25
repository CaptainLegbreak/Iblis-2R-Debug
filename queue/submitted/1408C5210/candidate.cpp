// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E570;
struct Object_14041E570_1;
struct Object_140728670;
struct Object_1408C5210;
struct Unk_14010F420_UI;
struct Object_1408C5210
{
    char _unk0x00[0x5DC];
    unsigned char n5DC;                     // 0x5DC
    char _unk0x5DD[0x7];
    unsigned char n5E4;                     // 0x5E4
};
struct Object_14041E570_1
{
    void* _unk0x00[2];
};

bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_000000014069E0A0(void*, void*);   // 0x000000014069E0A0
void sub_0000000140728670(Object_140728670*, void*);   // 0x0000000140728670
void* sub_000000014088E4E0(void*, void*, void*, void*);   // 0x000000014088E4E0
Unk_14010F420_UI* sub_000000014158F860();   // 0x000000014158F860

// 0x00000001408C5210
void* sub_00000001408C5210(Object_1408C5210* pArg1, Object_14041E570_1* pArg2, void* pArg3, void* pArg4)
{
    Object_14041E570_1 tLocal1;
    sub_000000014088E4E0(pArg1, &tLocal1, pArg3, pArg4);
    void* pLocal2;
    sub_000000014041E570(&tLocal1, (Object_14041E570*)(&pLocal2));
    sub_000000014069E0A0(&pLocal2, &pArg1->n5E4);
    Unk_14010F420_UI* pLocal3 = sub_000000014158F860();
    if (sub_000000014040C970(pLocal3, (void*)-948060985116032494LL))
        sub_000000014069E0A0(&pLocal2, &pArg1->n5DC);
    sub_0000000140728670((Object_140728670*)(&tLocal1), pLocal2);
    *pArg2 = tLocal1;
    return pArg2;
}
