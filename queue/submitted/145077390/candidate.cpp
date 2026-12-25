// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145077390;
struct Object_145077390_1;
struct Object_145077390_2;
struct Object_145077390_3;
struct Object_145077390_3
{
    char _unk0x00[0x28];
};
struct Object_145077390_2
{
    void* _unk0x00[3];
};
struct Object_145077390_1
{
    void* _unk0x00[2];
};
struct Object_145077390
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000145065F00(void*, void*);   // 0x0000000145065F00
void sub_0000000145077590(void*, void*, void*, int, int, void*);   // 0x0000000145077590
void* sub_000000014509DF90(void*, void*, void*, void*, void*);   // 0x000000014509DF90
void* sub_000000014509F890(void*);   // 0x000000014509F890
void* sub_00000001450A4180(void*, void*, void*);   // 0x00000001450A4180
void sub_00000001450CDFC0(void*);   // 0x00000001450CDFC0
void sub_00000001450CE470(void*);   // 0x00000001450CE470
void* sub_00000001450D6710(void*, void*);   // 0x00000001450D6710
void* sub_000000014511F740(void*);   // 0x000000014511F740
bool sub_0000000145121530(void*);   // 0x0000000145121530
void sub_0000000145122EF0(void*, void*);   // 0x0000000145122EF0

// 0x0000000145077390
void sub_0000000145077390(Object_145077390* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    if (!sub_0000000145121530(&pArg1->n18))
    {
        void* pLocal1 = *(void**)sub_000000014511F740(&pArg1->n18);
        int nLocal2 = *(int*)sub_000000014509F890(&pArg5);
        int nLocal3 = nLocal2;
        int nLocal4 = nArg4;
        int nLocal5 = nLocal4;
        sub_0000000145077590(pLocal1, pArg2, pArg3, nLocal5, nLocal3, pArg6);
        return;
    }
    Object_145077390_1 tLocal6;
    sub_000000014509DF90(&tLocal6, pArg2, pArg3, &nArg4, sub_000000014509F890(&pArg5));
    sub_00000001450D6710(pArg6, &tLocal6);
    Object_145077390* pLocal7 = pArg1;
    Object_145077390_2 tLocal8;
    Object_145077390_2* pLocal9 = &tLocal8;
    Object_145077390_3 tLocal10;
    sub_0000000145065F00(&tLocal10, sub_00000001450A4180(pLocal9, &tLocal6, pArg6));
    sub_0000000145122EF0(pLocal7, &tLocal10);
    sub_00000001450CDFC0(&tLocal10);
    sub_00000001450CE470(&tLocal6);
}
