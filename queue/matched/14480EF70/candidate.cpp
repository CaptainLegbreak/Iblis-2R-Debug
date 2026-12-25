// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14480EF70;
struct Object_14480EF70
{
    char _unk0x00[0x158];
    unsigned char n158;                 // 0x158
};

void* sub_00000001403AA850(void*);   // 0x00000001403AA850
void sub_000000014481EC20(void*, void*, void*);   // 0x000000014481EC20

// 0x000000014480EF70
void* sub_000000014480EF70(Object_14480EF70* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n158;
    sub_000000014481EC20(pLocal1, pArg2, sub_00000001403AA850(pArg3));
    return pArg2;
}
