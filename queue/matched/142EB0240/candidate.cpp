// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EAFE40_1;
struct Object_142EB0240;
struct Object_142EB0520;
struct Object_142EB0680;
struct Object_142EB0240
{
    char _unk0x00[0xE0];
};
struct Object_142EAFE40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_142EB0520
{
    char _unk0x00[0xE0];
};

void* sub_000000014198B730(void*);   // 0x000000014198B730
void* sub_0000000142EAF270(void*, void*, void*);   // 0x0000000142EAF270
void* sub_0000000142EAF4A0(void*, void*, void*);   // 0x0000000142EAF4A0
void* sub_0000000142EAFE40(Object_142EAFE40_1*, void*);   // 0x0000000142EAFE40
void* sub_0000000142EB0520(Object_142EB0520**, Object_142EB0520*, void*);   // 0x0000000142EB0520
void* sub_0000000142EB0680(Object_142EB0680*, void*);   // 0x0000000142EB0680
void* sub_0000000142EB07B0(void*);   // 0x0000000142EB07B0
void* sub_0000000142EB0820(void*);   // 0x0000000142EB0820
void sub_0000000142EB0FA0(void*);   // 0x0000000142EB0FA0
bool sub_0000000142EB1680(void*, void*, void*);   // 0x0000000142EB1680
void* sub_0000000142EB2500(void*);   // 0x0000000142EB2500
void* sub_0000000142EB2630(void*);   // 0x0000000142EB2630
void* sub_0000000142EB2FD0(void*);   // 0x0000000142EB2FD0

// 0x0000000142EB0240
void* sub_0000000142EB0240(Object_142EAFE40_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142EB0520* pLocal1 = (Object_142EB0520*)sub_0000000142EB2500(&pArg1->n00);
    Object_142EB0520* pLocal2 = (Object_142EB0520*)sub_0000000142EB2630(&pArg1->n00);
    void* pLocal3 = sub_0000000142EB07B0(pArg4);
    void* pLocal4 = sub_000000014198B730(pArg3);
    Object_142EB0240 tLocal5;
    sub_0000000142EAF4A0(&tLocal5, pLocal4, pLocal3);
    Object_142EB0520* pLocal6 = (Object_142EB0520*)sub_0000000142EAFE40(pArg1, sub_0000000142EB2FD0(&tLocal5));
    long long nLocal7 = pLocal6 - pLocal1;
    if (pLocal6 == pLocal2)
    {
        Object_142EAFE40_1* pLocal8 = pArg1;
        sub_0000000142EB0680((Object_142EB0680*)pLocal8, sub_0000000142EB0820(&tLocal5));
        pLocal6 = &((Object_142EB0520*)sub_0000000142EB2500(&pArg1->n00))[nLocal7];
        unsigned char nLocal9 = 1;
        sub_0000000142EAF270(pArg2, &pLocal6, &nLocal9);
        sub_0000000142EB0FA0(&tLocal5);
        return pArg2;
    }
    void* pLocal10 = &pArg1->n18;
    if (!sub_0000000142EB1680(pLocal10, &tLocal5, pLocal6))
    {
        unsigned char nLocal11 = 0;
        sub_0000000142EAF270(pArg2, &pLocal6, &nLocal11);
        sub_0000000142EB0FA0(&tLocal5);
        return pArg2;
    }
    Object_142EAFE40_1* pLocal12 = pArg1;
    void* pLocal13 = sub_0000000142EB0820(&tLocal5);
    Object_142EB0520* pLocal14 = pLocal6;
    pLocal6 = (Object_142EB0520*)sub_0000000142EB0520((Object_142EB0520**)pLocal12, pLocal14, pLocal13);
    unsigned char nLocal15 = 1;
    sub_0000000142EAF270(pArg2, &pLocal6, &nLocal15);
    sub_0000000142EB0FA0(&tLocal5);
    return pArg2;
}
