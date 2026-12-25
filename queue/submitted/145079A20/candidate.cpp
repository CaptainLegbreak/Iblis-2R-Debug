// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145079A20;
struct Object_145079A20_1;
struct Object_145079A20_2;
struct Object_145079A20_3;
struct Object_145079A20_3
{
    char _unk0x00[0x28];
};
struct Object_145079A20_2
{
    void* _unk0x00[3];
};
struct Object_145079A20_1
{
    void* _unk0x00[2];
};
struct Object_145079A20
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000145064940(void*, void*);   // 0x0000000145064940
void sub_0000000145079C20(void*, void*, void*, void*, int, void*);   // 0x0000000145079C20
void* sub_000000014509E6C0(void*, void*, void*, void*, void*);   // 0x000000014509E6C0
void* sub_000000014509F890(void*);   // 0x000000014509F890
void* sub_00000001450A32A0(void*, void*, void*);   // 0x00000001450A32A0
void sub_00000001450CDFC0(void*);   // 0x00000001450CDFC0
void sub_00000001450CE5B0(void*);   // 0x00000001450CE5B0
void* sub_00000001450D6AD0(void*, void*);   // 0x00000001450D6AD0
void* sub_000000014511F740(void*);   // 0x000000014511F740
bool sub_0000000145121530(void*);   // 0x0000000145121530
void sub_0000000145122EF0(void*, void*);   // 0x0000000145122EF0

// 0x0000000145079A20
void sub_0000000145079A20(Object_145079A20* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (!sub_0000000145121530(&pArg1->n18))
    {
        void* pLocal1 = *(void**)sub_000000014511F740(&pArg1->n18);
        int nLocal2 = *(int*)sub_000000014509F890(&pArg5);
        int nLocal3 = nLocal2;
        void* pLocal4 = pArg4;
        void* pLocal5 = pLocal4;
        sub_0000000145079C20(pLocal1, pArg2, pArg3, pLocal5, nLocal3, pArg6);
        return;
    }
    Object_145079A20_1 tLocal6;
    sub_000000014509E6C0(&tLocal6, pArg2, pArg3, &pArg4, sub_000000014509F890(&pArg5));
    sub_00000001450D6AD0(pArg6, &tLocal6);
    Object_145079A20* pLocal7 = pArg1;
    Object_145079A20_2 tLocal8;
    Object_145079A20_2* pLocal9 = &tLocal8;
    Object_145079A20_3 tLocal10;
    sub_0000000145064940(&tLocal10, sub_00000001450A32A0(pLocal9, &tLocal6, pArg6));
    sub_0000000145122EF0(pLocal7, &tLocal10);
    sub_00000001450CDFC0(&tLocal10);
    sub_00000001450CE5B0(&tLocal6);
}
