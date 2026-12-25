// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144956B20;
struct Object_144956B20_1;
struct Object_144956B20_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1DF];
    unsigned char n230;                     // 0x230
};
struct Object_144956B20
{
    char _unk0x00[0x20];
};

void* sub_0000000143D8A6A0(void*);   // 0x0000000143D8A6A0
void* sub_0000000143D8A700(void*);   // 0x0000000143D8A700
void* sub_0000000144977E00(void*);   // 0x0000000144977E00
void sub_000000014497AC60(void*, void*);   // 0x000000014497AC60
void sub_0000000144AA4CB0(void*, void*, void*);   // 0x0000000144AA4CB0
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x0000000144956B20
void sub_0000000144956B20(Object_144956B20_1* pArg1, void* pArg2)
{
    Object_144956B20 tLocal1;
    sub_0000000144B4B1C0(&tLocal1, sub_0000000143D8A6A0(sub_0000000143D8A700(pArg2)));
    void* pLocal2 = sub_0000000144977E00(&pArg1->n230);
    void* pLocal3 = sub_0000000143D8A700(pArg2);
    sub_0000000144AA4CB0(pLocal2, &tLocal1, pLocal3);
    void* pLocal4 = &pArg1->n50;
    sub_000000014497AC60(pLocal4, pArg2);
    sub_0000000144B4B170(&tLocal1);
}
