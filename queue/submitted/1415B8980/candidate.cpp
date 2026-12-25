// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B6E90;
struct Object_1415B7810;
struct Object_1415B8980;
struct Object_1415B8980
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x27];
    unsigned char n130;                 // 0x130
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90
void sub_00000001415B7810(Object_1415B7810*, void*);   // 0x00000001415B7810

// 0x00000001415B8980
void sub_00000001415B8980(Object_1415B8980* pArg1, void* pArg2)
{
    Erase(&pArg1->n108, pArg2);
    void* pLocal1 = &pArg1->n130;
    sub_00000001415B6E90((Object_1415B6E90*)pLocal1, (char*)sub_000000014033DC20(pArg2), 0);
    sub_00000001415B7810((Object_1415B7810*)pArg1, &pArg1->n130);
}
