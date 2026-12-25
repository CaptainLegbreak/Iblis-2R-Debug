// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AE2130;
struct Object_144AE2130_1;
struct Object_144AE2130_2;
struct Object_144AE2130_3;
struct Object_144AE2130_4;
struct Object_144AE2130_5;
struct Object_144AE2130_5
{
    unsigned char n00;                      // 0x00
};
struct Object_144AE2130_4
{
    char _unk0x00[0x38];
};
struct Object_144AE2130_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_144AE2130_2
{
    char _unk0x00[0x18];
};
struct Object_144AE2130_1
{
    char _unk0x00[0x18];
};
struct Object_144AE2130
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* Erase(void*, void*);   // 0x00000001403BFE60
float sub_0000000144AE8DB0(void*);   // 0x0000000144AE8DB0
void* sub_0000000144AE8EC0(void*, void*);   // 0x0000000144AE8EC0
bool sub_0000000144AE8F30(void*, void*);   // 0x0000000144AE8F30
void* sub_0000000144AE8FD0(void*, void*);   // 0x0000000144AE8FD0
void* sub_0000000144AE92D0(void*);   // 0x0000000144AE92D0
void* sub_0000000144AEC120(void*, void*);   // 0x0000000144AEC120
void* sub_0000000144AED0A0(void*, void*, void*);   // 0x0000000144AED0A0
void* sub_0000000144B1EC70(void*);   // 0x0000000144B1EC70

// 0x0000000144AE2130
void* sub_0000000144AE2130(Object_144AE2130* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n20;
    Object_144AE2130_1 tLocal2;
    sub_0000000144AED0A0(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = &pArg1->n20;
    Object_144AE2130_2 tLocal4;
    if (sub_0000000144AE8F30(&tLocal2, sub_0000000144AEC120(pLocal3, &tLocal4)))
        return &((Object_144AE2130_3*)sub_0000000144AE92D0(&tLocal2))->n28;
    Object_144AE2130_4 tLocal5;
    void* pLocal6 = sub_0000000144B1EC70(&tLocal5);
    void* pLocal7 = &pArg1->n20;
    Object_144AE2130_5* pLocal8 = (Object_144AE2130_5*)sub_0000000144AE8EC0(sub_0000000144AE8FD0(pLocal7, pArg2), pLocal6);
    sub_0000000144AE8DB0(&tLocal5);
    Erase(&pLocal8->n00, pArg2);
    return pLocal8;
}
