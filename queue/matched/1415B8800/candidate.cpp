// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B6E90;
struct Object_1415B8800;
struct Object_1415B8800
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    char _unk0x90[0x78];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x27];
    unsigned char n130;                 // 0x130
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90
void sub_00000001415B7540(void*);   // 0x00000001415B7540

// 0x00000001415B8800
void sub_00000001415B8800(Object_1415B8800* pArg1)
{
    if (!sub_00000001403975D0(&pArg1->n108))
    {
        void* pLocal1 = &pArg1->n130;
        sub_00000001415B6E90((Object_1415B6E90*)pLocal1, (char*)sub_000000014033DC20(&pArg1->n108), 0);
    }
    pArg1->p88 = &pArg1->n130;
    sub_00000001415B7540(pArg1);
}
