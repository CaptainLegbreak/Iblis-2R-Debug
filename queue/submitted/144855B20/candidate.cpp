// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144855B20;
struct Object_144855B20_1;
struct Object_144855B20_2;
struct Object_144855B20_3;
struct Object_144855B20_3
{
    void* _unk0x00[4];
};
struct Object_144855B20_2
{
    Object_144855B20_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};
struct Object_144855B20_1
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_144855B20
{
    void* _unk0x00[2];
};

void* sub_00000001416FDCB0(void*, void*);   // 0x00000001416FDCB0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_00000001448376B0(void*);   // 0x00000001448376B0
void sub_0000000144837FD0(void*);   // 0x0000000144837FD0
void sub_0000000144838EB0(void*, int, void*);   // 0x0000000144838EB0
void sub_000000014483E2D0(void*, void*, void*);   // 0x000000014483E2D0
void* sub_000000014483FCF0(void*, void*, unsigned char, void*);   // 0x000000014483FCF0
bool sub_00000001448551B0(void*);   // 0x00000001448551B0
void sub_0000000144862D90(void*);   // 0x0000000144862D90
void sub_0000000144A593A0(void*, void*, void*);   // 0x0000000144A593A0

// 0x0000000144855B20
void sub_0000000144855B20(Object_144855B20_2* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 == 0)
    {
        Object_144855B20 tLocal1;
        sub_00000001416FDCB0(&tLocal1, &pArg1->p00->n70);
        Object_144855B20_1* pLocal2 = pArg1->p00;
        void* pLocal3 = sub_000000014483FCF0(pLocal2, &pArg1->n30, 1, &tLocal1);
        Object_144855B20_3 tLocal4;
        sub_0000000144A593A0(pLocal3, pArg3, sub_00000001448376B0(&tLocal4));
        sub_0000000144837FD0(&tLocal4);
        sub_0000000144862D90(&tLocal1);
        Object_144855B20_1* pLocal5 = pArg1->p00;
        sub_000000014483E2D0(pLocal5, &pArg1->n30, pArg3);
        sub_00000001416FDD60(&tLocal1);
    }
    if (sub_00000001448551B0(&pArg1->n08))
    {
        void* pLocal6 = &pArg1->n08;
        sub_0000000144838EB0(pLocal6, nArg2, pArg3);
    }
}
