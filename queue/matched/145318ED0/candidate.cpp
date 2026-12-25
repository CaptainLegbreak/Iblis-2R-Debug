// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14515F3E0;
struct Object_14516E360;
struct Object_145318ED0;
struct Object_145318ED0_1;
struct Object_145318ED0_2;
struct Object_145318ED0_3;
struct Object_145318ED0_4;
struct Object_145318ED0_5;
struct Object_145318ED0_6;
struct Object_145318ED0_7;
struct Object_145318ED0_7
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_145318ED0_6
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_145318ED0_5
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_145318ED0_4
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_145318ED0_3
{
    char _unk0x00[0x18];
};
struct Object_145318ED0_2
{
    char _unk0x00[0x18];
};
struct Object_145318ED0_1
{
    char _unk0x00[0x38];
};
struct Object_145318ED0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515E960(void*, int, unsigned short);   // 0x000000014515E960
bool sub_000000014515F220(void*);   // 0x000000014515F220
int sub_000000014515F3E0(Object_14515F3E0*);   // 0x000000014515F3E0
unsigned short sub_000000014516E360(Object_14516E360*);   // 0x000000014516E360
bool sub_0000000145317B50(void*, void*);   // 0x0000000145317B50
void* sub_00000001453183D0(void*);   // 0x00000001453183D0
void* sub_000000014531B050(void*, void*);   // 0x000000014531B050
void* sub_000000014531B3B0(void*, void*, void*);   // 0x000000014531B3B0

// 0x0000000145318ED0
bool sub_0000000145318ED0(Object_145318ED0* pArg1, int* pArg2, unsigned short* pArg3)
{
    void* pLocal1 = &pArg1->n58;
    Object_145318ED0_1 tLocal2;
    Object_145318ED0_2 tLocal3;
    sub_000000014531B3B0(pLocal1, &tLocal3, sub_000000014515E960(&tLocal2, *pArg2, *pArg3));
    sub_0000000145157E50(&tLocal2);
    void* pLocal4 = &pArg1->n58;
    Object_145318ED0_3 tLocal5;
    if (sub_0000000145317B50(&tLocal3, sub_000000014531B050(pLocal4, &tLocal5)))
        return false;
    if (sub_000000014515F220(&((Object_145318ED0_4*)sub_00000001453183D0(&tLocal3))->n38) || !sub_000000014516E360((Object_14516E360*)(&((Object_145318ED0_5*)sub_00000001453183D0(&tLocal3))->n38)))
        return false;
    *pArg2 = sub_000000014515F3E0((Object_14515F3E0*)(&((Object_145318ED0_6*)sub_00000001453183D0(&tLocal3))->n38));
    *pArg3 = sub_000000014516E360((Object_14516E360*)(&((Object_145318ED0_7*)sub_00000001453183D0(&tLocal3))->n38));
    return true;
}
