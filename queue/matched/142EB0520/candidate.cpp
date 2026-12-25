// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB0520;
struct Object_142EB0520_1;
struct Object_142EB0520_2;
struct Object_142EB0520_2
{
    char _unk0x00[0xE0];
};
struct Object_142EB0520_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
};
struct Object_142EB0520
{
    char _unk0x00[0xE0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142EB07A0(void*);   // 0x0000000142EB07A0
void* sub_0000000142EB0CF0(void*, void*);   // 0x0000000142EB0CF0
void sub_0000000142EB0FA0(void*);   // 0x0000000142EB0FA0
void* sub_0000000142EB1110(void*, void*);   // 0x0000000142EB1110
void* sub_0000000142EB2FE0(void*, void*, void*, void*);   // 0x0000000142EB2FE0

// 0x0000000142EB0520
void* sub_0000000142EB0520(Object_142EB0520** pArg1, Object_142EB0520* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_142EB0520_1 tLocal2;
    sub_0000000142EB2FE0(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)224, tLocal2.p08);
        void* pLocal4 = sub_0000000142EB07A0(pArg3);
        sub_0000000142EB0CF0(pLocal3, pLocal4);
    }
    else
    {
        Object_142EB0520_2 tLocal5;
        sub_0000000142EB1110(tLocal2.p00, sub_0000000142EB0CF0(&tLocal5, sub_0000000142EB07A0(pArg3)));
        sub_0000000142EB0FA0(&tLocal5);
    }
    return &(*pArg1)[nLocal1];
}
