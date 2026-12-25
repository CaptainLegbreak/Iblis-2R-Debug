// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E520;
struct Object_140892770;
struct Object_1415B7850;
struct Object_141613B10;
struct Object_141613B10_1;
struct Object_141613B10
{
    void* _unk0x00[2];
};
struct Object_141613B10_1
{
    char _unk0x00[0x8];
    Object_141613B10 t08;                   // 0x08
};
struct Object_140892770
{
    char _unk0x00[0x830];
    Object_141613B10 t830;                  // 0x830
    char _unk0x840[0x10];
    int n850;                               // 0x850
};

void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void sub_0000000140892770(Object_140892770*, unsigned char);   // 0x0000000140892770
void* sub_00000001408AF260(void*);   // 0x00000001408AF260
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void* sub_00000001416148D0(void*);   // 0x00000001416148D0

// 0x0000000141613B10
void sub_0000000141613B10(Object_140892770* pArg1)
{
    sub_0000000140892770(pArg1, 0);
    Object_14069E520* pLocal1 = (Object_14069E520*)sub_00000001408AF260(pArg1);
    if (pLocal1)
    {
        Object_141613B10 tLocal2;
        tLocal2 = pArg1->t830;
        ((Object_141613B10_1*)sub_000000014069E520(pLocal1))->t08 = tLocal2;
    }
    Object_1415B7850* pLocal3 = (Object_1415B7850*)sub_00000001416148D0(pArg1);
    if (pLocal3)
        sub_00000001415B7850(pLocal3, pArg1->n850);
}
