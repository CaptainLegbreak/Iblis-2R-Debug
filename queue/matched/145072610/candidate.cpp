// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145072610;
struct Object_145072610_1;
struct Object_145072610_2;
struct Object_145072610_3;
struct Object_145072610_3
{
    char _unk0x00[0x28];
};
struct Object_145072610_2
{
    void* _unk0x00[3];
};
struct Object_145072610_1
{
    void* _unk0x00[2];
};
struct Object_145072610
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000145065540(void*, void*);   // 0x0000000145065540
void sub_0000000145072810(void*, void*, void*, float, int, void*);   // 0x0000000145072810
void* sub_000000014509D130(void*, void*, void*, void*, void*);   // 0x000000014509D130
void* sub_000000014509F890(void*);   // 0x000000014509F890
void* sub_00000001450A3AE0(void*, void*, void*);   // 0x00000001450A3AE0
void sub_00000001450CDFC0(void*);   // 0x00000001450CDFC0
void sub_00000001450CE1F0(void*);   // 0x00000001450CE1F0
void* sub_00000001450D5F90(void*, void*);   // 0x00000001450D5F90
void* sub_000000014511F740(void*);   // 0x000000014511F740
bool sub_0000000145121530(void*);   // 0x0000000145121530
void sub_0000000145122EF0(void*, void*);   // 0x0000000145122EF0

// 0x0000000145072610
void sub_0000000145072610(Object_145072610* pArg1, void* pArg2, void* pArg3, float fArg4, void* pArg5, void* pArg6)
{
    if (!sub_0000000145121530(&pArg1->n18))
    {
        void* pLocal1 = *(void**)sub_000000014511F740(&pArg1->n18);
        int nLocal2 = *(int*)sub_000000014509F890(&pArg5);
        int nLocal3 = nLocal2;
        float fLocal4 = fArg4;
        sub_0000000145072810(pLocal1, pArg2, pArg3, fLocal4, nLocal3, pArg6);
        return;
    }
    Object_145072610_1 tLocal5;
    sub_000000014509D130(&tLocal5, pArg2, pArg3, &fArg4, sub_000000014509F890(&pArg5));
    sub_00000001450D5F90(pArg6, &tLocal5);
    Object_145072610* pLocal6 = pArg1;
    Object_145072610_2 tLocal7;
    Object_145072610_2* pLocal8 = &tLocal7;
    Object_145072610_3 tLocal9;
    sub_0000000145065540(&tLocal9, sub_00000001450A3AE0(pLocal8, &tLocal5, pArg6));
    sub_0000000145122EF0(pLocal6, &tLocal9);
    sub_00000001450CDFC0(&tLocal9);
    sub_00000001450CE1F0(&tLocal5);
}
