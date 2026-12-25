// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_141689270;
struct Object_141689270_1;
struct Object_141689270_2;
struct Object_141689270_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_141689270_1
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};
struct Object_141689270
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415CDD70(void*, void*);   // 0x00000001415CDD70
void sub_00000001416876B0(void*);   // 0x00000001416876B0

// 0x0000000141689270
bool sub_0000000141689270(Object_141689270_1* pArg1, int nArg2)
{
    bool bLocal1 = false;
    Object_141689270* pLocal2 = nArg2 == 0 ? (Object_141689270*)sub_00000001406A3DB0(pArg1->pD0) : (Object_141689270*)(&((Object_141689270_2*)sub_00000001406A3DB0(pArg1->pD0))->n30);
    Object_141689270* pLocal3 = pLocal2;
    if (!sub_00000001403975D0(&pLocal3->n00))
    {
        sub_00000001416876B0(pArg1);
        D2UIManagerStrc* pLocal4 = sub_000000014158F8B0();
        sub_00000001415CDD70(pLocal4, pLocal3);
        bLocal1 = true;
    }
    return bLocal1;
}
