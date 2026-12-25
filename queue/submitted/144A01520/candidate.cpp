// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A01020_1;
struct Object_144A01520;
struct Object_144A01520
{
    char _unk0x00[0x20];
};
struct Object_144A01020_1
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x297];
    unsigned char n328;                     // 0x328
    char _unk0x329[0x77];
    unsigned char n3A0;                     // 0x3A0
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_0000000143CA1230(void*, int);   // 0x0000000143CA1230
void* sub_0000000143D953B0(void*, void*);   // 0x0000000143D953B0
void sub_0000000144A01020(Object_144A01020_1*, void*);   // 0x0000000144A01020
bool sub_0000000144A0CFA0(void*, void*);   // 0x0000000144A0CFA0
void* sub_0000000144A0D110(void*);   // 0x0000000144A0D110
void* sub_0000000144A0D1A0(void*);   // 0x0000000144A0D1A0
void sub_0000000144A0E020(void*, void*);   // 0x0000000144A0E020
void* sub_0000000144A110A0(void*, void*);   // 0x0000000144A110A0
void sub_0000000144A11210(void*);   // 0x0000000144A11210
void* sub_0000000144A113E0(void*, void*);   // 0x0000000144A113E0
void* sub_0000000144A121B0(void*);   // 0x0000000144A121B0
void* sub_0000000144A12530(void*);   // 0x0000000144A12530
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000144A01520
void sub_0000000144A01520(Object_144A01020_1* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n328);
    sub_0000000144A11210(&pArg1->n90);
    void* pLocal2 = sub_0000000144A12530(pArg2);
    void* pLocal3;
    sub_0000000144A110A0(pLocal2, &pLocal3);
    void* pLocal4;
    sub_0000000144A113E0(pLocal2, &pLocal4);
    for (; sub_0000000144A0CFA0(&pLocal3, &pLocal4); sub_0000000144A0D1A0(&pLocal3))
    {
        void* pLocal5 = sub_0000000144A0D110(&pLocal3);
        sub_0000000144A01020(pArg1, pLocal5);
        Object_144A01520 tLocal6;
        sub_0000000144B4B120(&tLocal6);
        sub_0000000143CA1230(&tLocal6, (int)sub_0000000144A121B0(pLocal5));
        void* pLocal7 = &pArg1->n90;
        sub_0000000143D953B0(pLocal7, &tLocal6);
        sub_0000000144B4B170(&tLocal6);
    }
    void* pLocal8 = &pArg1->n3A0;
    sub_0000000144A0E020(pLocal8, &pArg1->n90);
    sub_0000000141066960(&pLocal1);
}
