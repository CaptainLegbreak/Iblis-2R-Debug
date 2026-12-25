// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14141D9D0;
struct Object_14141D9D0_1;
struct Object_14141EF80;
struct Object_14141EFC0;
struct Object_14141D9D0_1
{
    char _unk0x00[0x30];
};
struct Object_14141D9D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xBFFF];
    unsigned char nC010;                    // 0xC010
    char _unk0xC011[0x7F];
    unsigned char nC090;                    // 0xC090
    char _unk0xC091[0xFFF];
    unsigned char nD090;                    // 0xD090
    char _unk0xD091[0x4017];
    int n110A8;                             // 0x110A8
};

void* sub_0000000140AB55A0(void*, void*, void*);   // 0x0000000140AB55A0
void* sub_000000014141B620(void*, void*, void*);   // 0x000000014141B620
void* sub_000000014141C140(void*);   // 0x000000014141C140
int sub_000000014141D630();   // 0x000000014141D630
int sub_000000014141D780(void*);   // 0x000000014141D780
void* sub_000000014141EB60(void*);   // 0x000000014141EB60
void* sub_000000014141EB80(void*);   // 0x000000014141EB80
void sub_000000014141ECF0(void*);   // 0x000000014141ECF0
void* sub_000000014141EF80(Object_14141EF80*);   // 0x000000014141EF80
void* sub_000000014141EFC0(Object_14141EFC0*);   // 0x000000014141EFC0
void* sub_00000001414200D0(void*);   // 0x00000001414200D0

// 0x000000014141D9D0
void sub_000000014141D9D0(Object_14141D9D0* pArg1)
{
    if (sub_000000014141D780(pArg1) > 0)
    {
        sub_00000001414200D0(&pArg1->nC010);
        int nLocal1 = sub_000000014141D630();
        void* pLocal2 = sub_000000014141EF80((Object_14141EF80*)(&pArg1->nC090));
        void* pLocal3 = sub_000000014141EB60(&pArg1->nC090);
        sub_0000000140AB55A0(pLocal3, pLocal2, &nLocal1);
        Object_14141D9D0_1 tLocal4 = {};
        void* pLocal5 = sub_000000014141C140(&tLocal4);
        void* pLocal6 = sub_000000014141EFC0((Object_14141EFC0*)(&pArg1->n10));
        void* pLocal7 = sub_000000014141EB80(&pArg1->n10);
        sub_000000014141B620(pLocal7, pLocal6, pLocal5);
        sub_000000014141ECF0(&pArg1->nD090);
        pArg1->n110A8 = 0;
    }
}
