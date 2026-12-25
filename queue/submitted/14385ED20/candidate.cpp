// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14385ED20;
struct Object_14385ED20_1;
struct Object_14385ED20_2;
struct Object_14385ED20_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14385ED20_1
{
    char _unk0x00[0x10];
};
struct Object_14385ED20
{
    char ac00[1];                           // 0x00
    char _unk0x01[0xFF];
};

void sub_00000001431EFC90(void*, void*);   // 0x00000001431EFC90
void* sub_000000014382B2C0(void*, int, int, int, unsigned char);   // 0x000000014382B2C0
void sub_000000014382B390(void*, void*, void*);   // 0x000000014382B390
void sub_00000001438469B0(void*, int, void*);   // 0x00000001438469B0
void sub_000000014385EEE0(void*, void*);   // 0x000000014385EEE0
void sub_000000014385F090(void*, void*);   // 0x000000014385F090
void sub_000000014385F100(void*, int);   // 0x000000014385F100

// 0x000000014385ED20
void sub_000000014385ED20(Object_14385ED20_2* pArg1, void* pArg2, int nArg3, int nArg4)
{
    while (true)
    {
        Object_14385ED20 tLocal1;
        sub_00000001438469B0(pArg2, 255, &tLocal1);
        if (!tLocal1.ac00[0])
            break;
        sub_000000014385EEE0(&tLocal1, (void*)"channel name");
        int nLocal2;
        sub_00000001431EFC90(pArg2, &nLocal2);
        unsigned char nLocal3;
        sub_000000014385F090(pArg2, &nLocal3);
        sub_000000014385F100(pArg2, 3);
        int nLocal4;
        sub_00000001431EFC90(pArg2, &nLocal4);
        int nLocal5;
        sub_00000001431EFC90(pArg2, &nLocal5);
        Object_14385ED20_1 tLocal6;
        sub_000000014382B390(&pArg1->n08, &tLocal1, sub_000000014382B2C0(&tLocal6, nLocal2, nLocal4, nLocal5, nLocal3));
    }
}
