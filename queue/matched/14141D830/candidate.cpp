// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14141D830;
struct Object_14141D830_1;
struct Object_14141EF80;
struct Object_14141EFA0;
struct Object_14141D830_1
{
    char _unk0x00[0x70];
};
struct Object_14141D830
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1BFFF];
    unsigned char n1C010;                   // 0x1C010
    char _unk0x1C011[0x7F];
    unsigned char n1C090;                   // 0x1C090
    char _unk0x1C091[0xFFF];
    unsigned char n1D090;                   // 0x1D090
    char _unk0x1D091[0x4017];
    int n210A8;                             // 0x210A8
};

void* sub_0000000140AB55A0(void*, void*, void*);   // 0x0000000140AB55A0
void* sub_000000014141B5E0(void*, void*, void*);   // 0x000000014141B5E0
void* sub_000000014141BF60(void*);   // 0x000000014141BF60
int sub_000000014141D630();   // 0x000000014141D630
int sub_000000014141D6D0(void*);   // 0x000000014141D6D0
void* sub_000000014141EB60(void*);   // 0x000000014141EB60
void* sub_000000014141EB70(void*);   // 0x000000014141EB70
void sub_000000014141ECF0(void*);   // 0x000000014141ECF0
void* sub_000000014141EF80(Object_14141EF80*);   // 0x000000014141EF80
void* sub_000000014141EFA0(Object_14141EFA0*);   // 0x000000014141EFA0
void* sub_00000001414200D0(void*);   // 0x00000001414200D0

// 0x000000014141D830
void sub_000000014141D830(Object_14141D830* pArg1)
{
    if (sub_000000014141D6D0(pArg1) > 0)
    {
        sub_00000001414200D0(&pArg1->n1C010);
        int nLocal1 = sub_000000014141D630();
        void* pLocal2 = sub_000000014141EF80((Object_14141EF80*)(&pArg1->n1C090));
        void* pLocal3 = sub_000000014141EB60(&pArg1->n1C090);
        sub_0000000140AB55A0(pLocal3, pLocal2, &nLocal1);
        Object_14141D830_1 tLocal4 = {};
        void* pLocal5 = sub_000000014141BF60(&tLocal4);
        void* pLocal6 = sub_000000014141EFA0((Object_14141EFA0*)(&pArg1->n10));
        void* pLocal7 = sub_000000014141EB70(&pArg1->n10);
        sub_000000014141B5E0(pLocal7, pLocal6, pLocal5);
        sub_000000014141ECF0(&pArg1->n1D090);
        pArg1->n210A8 = 0;
    }
}
