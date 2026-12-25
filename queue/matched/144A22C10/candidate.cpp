// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C0D90;
struct Object_144A22C10;
struct Object_144A22DE0;
struct Object_144A22C10
{
    char _unk0x00[0x20];
};
struct Object_1403C0D90
{
    char _unk0x00[0xA0];
};
struct Object_144A22DE0
{
    void sub_0000000144A22DE0();   // 0x0000000144A22DE0
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    unsigned int n54;                       // 0x54
    int n58;                                // 0x58
};

void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void sub_0000000144A22F00(void*, void*);   // 0x0000000144A22F00
bool sub_0000000144A23320(void*, void*);   // 0x0000000144A23320
bool sub_0000000144A233E0(int, void*, int);   // 0x0000000144A233E0
void* sub_0000000144A24DD0(void*);   // 0x0000000144A24DD0
void sub_0000000144A24F40(void*);   // 0x0000000144A24F40
void* sub_0000000144A24FD0(void*, void*);   // 0x0000000144A24FD0
void* sub_0000000144A26350(void*, int);   // 0x0000000144A26350
int sub_0000000144A26390(void*);   // 0x0000000144A26390
bool sub_0000000144A264F0(void*);   // 0x0000000144A264F0
void sub_0000000144A26A00(void*, void*);   // 0x0000000144A26A00

// 0x0000000144A22C10
void sub_0000000144A22C10(Object_144A22DE0* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5)
{
    pArg1->n20 = nArg2;
    pArg1->n50 = nArg3;
    sub_0000000144A24FD0(&pArg1->n28, pArg5);
    pArg1->n58 = 0;
    pArg1->n54 = sub_0000000144A26390(pArg4);
    Object_144A22C10 tLocal1;
    sub_0000000144A24DD0(&tLocal1);
    for (unsigned int nLocal2 = 0; nLocal2 < pArg1->n54; ++nLocal2)
    {
        void* pLocal3 = sub_0000000144A26350(pArg4, nLocal2);
        Object_1403C0D90 tLocal4;
        sub_00000001403BECE0(&tLocal4, 24, 1);
        if (sub_0000000144A23320(pLocal3, &tLocal4))
        {
            if (sub_0000000144A233E0(pArg1->n20, &tLocal4, pArg1->n50))
                ++pArg1->n58;
        }
        else
            sub_0000000144A26A00(&tLocal1, pLocal3);
        sub_00000001403C0D90(&tLocal4);
    }
    if (sub_0000000144A264F0(&tLocal1))
    {
        pArg1->sub_0000000144A22DE0();
        sub_0000000144A24F40(&tLocal1);
        return;
    }
    sub_0000000144A22F00(pArg1, &tLocal1);
    sub_0000000144A24F40(&tLocal1);
}
