// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A40150;
struct Object_144A40250;
struct Object_144A40250_1;
struct Object_144A40250_2;
struct Object_144A40250_3;
struct Object_144A40250_4;
struct Object_144A40250_5;
struct Object_144A40250_6;
struct Object_144A40250_6
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_144A40250_5
{
    char _unk0x00[0x28];
};
struct Object_144A40250_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_144A40250_3
{
    char _unk0x00[0x20];
};
struct Object_144A40250_2
{
    void* _unk0x00[3];
};
struct Object_144A40250_1
{
    void* _unk0x00[3];
};
struct Object_144A40250
{
    void* _unk0x00[3];
};
struct Object_144A40150
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

unsigned char sub_0000000144A40150(Object_144A40150*, void*, void*);   // 0x0000000144A40150
bool sub_0000000144A41840(void*, void*);   // 0x0000000144A41840
void* sub_0000000144A41D50(void*);   // 0x0000000144A41D50
void* sub_0000000144A435C0(void*, void*);   // 0x0000000144A435C0
void* sub_0000000144A44C80(void*, void*, void*);   // 0x0000000144A44C80
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650

// 0x0000000144A40250
unsigned char sub_0000000144A40250(Object_144A40150* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n20;
    Object_144A40250 tLocal2;
    Object_144A40250_1 tLocal3;
    tLocal3 = *(Object_144A40250_1*)sub_0000000144A44C80(pLocal1, &tLocal2, pArg2);
    void* pLocal4 = &pArg1->n20;
    Object_144A40250_2 tLocal5;
    if (sub_0000000144A41840(&tLocal3, sub_0000000144A435C0(pLocal4, &tLocal5)))
    {
        Object_144A40250_3 tLocal6;
        sub_0000000144B4B1C0(&tLocal6, &((Object_144A40250_4*)sub_0000000144A41D50(&tLocal3))->n28);
        Object_144A40250_5 tLocal7;
        sub_0000000144B4C650(&tLocal7, &((Object_144A40250_6*)sub_0000000144A41D50(&tLocal3))->n48);
        unsigned char nLocal8 = sub_0000000144A40150(pArg1, &tLocal6, &tLocal7);
        sub_0000000144B4C600(&tLocal7);
        sub_0000000144B4B170(&tLocal6);
        return nLocal8;
    }
    return 0;
}
