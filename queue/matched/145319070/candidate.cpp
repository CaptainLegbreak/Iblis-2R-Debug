// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14515F3E0;
struct Object_14516E360;
struct Object_145319070;
struct Object_145319070_1;
struct Object_145319070_2;
struct Object_145319070_3;
struct Object_145319070_4;
struct Object_145319070_5;
struct Object_145319070_6;
struct Object_145319070_7;
struct Object_145319070_8;
struct Object_145319070_9;
struct Object_1453194D0;
struct Object_145319070_9
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_145319070_8
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_145319070_7
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_145319070_6
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_145319070_5
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_145319070_4
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_145319070_3
{
    void* _unk0x00[3];
};
struct Object_145319070_2
{
    void* _unk0x00[3];
};
struct Object_145319070_1
{
    char _unk0x00[0x38];
};
struct Object_145319070
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515E960(void*, int, unsigned short);   // 0x000000014515E960
bool sub_000000014515F220(void*);   // 0x000000014515F220
int sub_000000014515F3E0(Object_14515F3E0*);   // 0x000000014515F3E0
unsigned short sub_000000014516E360(Object_14516E360*);   // 0x000000014516E360
bool sub_0000000145317BA0(void*, void*);   // 0x0000000145317BA0
void* sub_0000000145318400(void*);   // 0x0000000145318400
unsigned char sub_00000001453194D0(Object_1453194D0*, unsigned char);   // 0x00000001453194D0
void* sub_000000014531B0C0(void*, void*);   // 0x000000014531B0C0
void* sub_000000014531B510(void*, void*, void*);   // 0x000000014531B510

// 0x0000000145319070
bool sub_0000000145319070(Object_145319070* pArg1, int* pArg2, unsigned short* pArg3, unsigned char nArg4)
{
    void* pLocal1 = &pArg1->n38;
    Object_145319070_1 tLocal2;
    Object_145319070_2 tLocal3;
    sub_000000014531B510(pLocal1, &tLocal3, sub_000000014515E960(&tLocal2, *pArg2, *pArg3));
    sub_0000000145157E50(&tLocal2);
    void* pLocal4 = &pArg1->n38;
    Object_145319070_3 tLocal5;
    if (sub_0000000145317BA0(&tLocal3, sub_000000014531B0C0(pLocal4, &tLocal5)))
        return false;
    if (!sub_000000014515F220(&((Object_145319070_4*)sub_0000000145318400(&tLocal3))->n38))
        return false;
    Object_1453194D0* pLocal6 = (Object_1453194D0*)(&((Object_145319070_5*)sub_0000000145318400(&tLocal3))->n38);
    if (!sub_00000001453194D0(pLocal6, nArg4))
        return false;
    if (!sub_000000014515F3E0((Object_14515F3E0*)(&((Object_145319070_6*)sub_0000000145318400(&tLocal3))->n38)) || !sub_000000014516E360((Object_14516E360*)(&((Object_145319070_7*)sub_0000000145318400(&tLocal3))->n38)))
        return false;
    *pArg2 = sub_000000014515F3E0((Object_14515F3E0*)(&((Object_145319070_8*)sub_0000000145318400(&tLocal3))->n38));
    *pArg3 = sub_000000014516E360((Object_14516E360*)(&((Object_145319070_9*)sub_0000000145318400(&tLocal3))->n38));
    return *pArg2 != 0 && *pArg3;
}
