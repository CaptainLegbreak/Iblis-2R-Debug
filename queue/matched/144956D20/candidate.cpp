// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144956D20;
struct Object_144956D20_1;
struct Object_144956D20_2;
struct Object_144956D20
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x167];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x9F];
    unsigned char n230;                 // 0x230
};
struct Object_144956D20_1
{
    unsigned char n00;                  // 0x00
};
struct Object_144956D20_2
{
    long long _unk0x00[4];
};

void* sub_0000000143D8A6A0(void*);   // 0x0000000143D8A6A0
bool sub_0000000143DC2100(void*, void*);   // 0x0000000143DC2100
void* sub_0000000144977E00(void*);   // 0x0000000144977E00
void sub_000000014497AD50(void*, void*);   // 0x000000014497AD50
void* sub_0000000144989DC0(void*);   // 0x0000000144989DC0
void* sub_000000014498CB70(void*);   // 0x000000014498CB70
unsigned char sub_0000000144AA4D10(void*, void*, void*);   // 0x0000000144AA4D10
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x0000000144956D20
void sub_0000000144956D20(Object_144956D20* pArg1, void* pArg2)
{
    void* pLocal2 = sub_0000000143DC2100(sub_0000000143D8A6A0(sub_000000014498CB70(pArg2)), &((Object_144956D20_1*)(&pArg1->n28))->n00) ? sub_0000000144989DC0(sub_000000014498CB70(pArg2)) : sub_0000000143D8A6A0(sub_000000014498CB70(pArg2));
    Object_144956D20_2 tLocal3;
    sub_0000000144B4B1C0(&tLocal3, pLocal2);
    void* pLocal4 = sub_0000000144977E00(&pArg1->n230);
    void* pLocal5 = sub_000000014498CB70(pArg2);
    sub_0000000144AA4D10(pLocal4, &tLocal3, pLocal5);
    void* pLocal6 = &pArg1->n190;
    sub_000000014497AD50(pLocal6, pArg2);
    sub_0000000144B4B170(&tLocal3);
}
