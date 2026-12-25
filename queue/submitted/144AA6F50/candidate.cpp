// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AA6F50;
struct Object_144AA6F50_1;
struct Object_144AA6F50_2;
struct Object_144AA6F50_3;
struct Object_144AA6F50
{
    unsigned char n00;                  // 0x00
};
struct Object_144AA6F50_1
{
    void* _unk0x00[3];
};
struct Object_144AA6F50_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
};
struct Object_144AA6F50_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_0000000143CA1230(void*, int);   // 0x0000000143CA1230
void* sub_0000000143D953B0(void*, void*);   // 0x0000000143D953B0
void* sub_0000000143DA0280(void*);   // 0x0000000143DA0280
void sub_0000000143DA0420(void*, void*);   // 0x0000000143DA0420
bool sub_00000001449D4D20(void*, void*);   // 0x00000001449D4D20
void* sub_00000001449D5EA0(void*);   // 0x00000001449D5EA0
void sub_0000000144A11210(void*);   // 0x0000000144A11210
void* sub_0000000144AAA050(void*);   // 0x0000000144AAA050
void* sub_0000000144AAB870(void*, void*);   // 0x0000000144AAB870
void* sub_0000000144AAB970(void*, void*);   // 0x0000000144AAB970
void* sub_0000000144AADC30(void*);   // 0x0000000144AADC30
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000144AA6F50
void sub_0000000144AA6F50(Object_144AA6F50* pArg1, void* pArg2)
{
    sub_0000000144A11210(pArg2);
    sub_0000000143DA0420(pArg2, sub_0000000144AADC30(&pArg1->n00));
    void* pLocal1 = pArg1;
    Object_144AA6F50_1 tLocal2;
    sub_0000000144AAB870(pLocal1, &tLocal2);
    void* pLocal3;
    Object_144AA6F50_2 tLocal4;
    for (; (pLocal3 = pArg1, sub_00000001449D4D20(&tLocal2, sub_0000000144AAB970(pLocal3, &tLocal4))); sub_00000001449D5EA0(&tLocal2))
    {
        sub_0000000144B4B120(&tLocal4.n18);
        sub_0000000143CA1230(&tLocal4.n18, (int)(long long)sub_0000000143DA0280(((Object_144AA6F50_3*)sub_0000000144AAA050(&tLocal2))->p08));
        sub_0000000143D953B0(pArg2, &tLocal4.n18);
        sub_0000000144B4B170(&tLocal4.n18);
    }
}
