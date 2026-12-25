// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433CC4D0;
struct Object_1433D0960;
struct Object_1433D0960_1;
struct Object_1433D0960
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    unsigned int n28;                   // 0x28
    char _unk0x2C[0x4];
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
};
struct Object_1433D0960_1
{
    char _unk0x00[0x120];
    unsigned int n120;                  // 0x120
};

int sub_00000001430C3AB0(int, int);   // 0x00000001430C3AB0
int sub_00000001432D92B0(int, int);   // 0x00000001432D92B0
bool sub_0000000143380160(int);   // 0x0000000143380160
bool sub_00000001433CC4D0(Object_1433CC4D0*, int);   // 0x00000001433CC4D0
bool sub_00000001433CC580(void*, unsigned char);   // 0x00000001433CC580
bool sub_00000001433CCBE0(void*, void*);   // 0x00000001433CCBE0
bool sub_00000001433D7950(int);   // 0x00000001433D7950

// 0x00000001433D0960
bool sub_00000001433D0960(Object_1433D0960_1* pArg1, Object_1433D0960* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & pArg2->p00 != 0);
    nLocal1 = (unsigned char)(nLocal1 & (!pArg2->p08 || !sub_00000001433D7950(sub_00000001432D92B0(pArg2->n20, 1))));
    nLocal1 = (unsigned char)(nLocal1 & pArg2->p10 != 0);
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC4D0((Object_1433CC4D0*)pArg1, pArg2->n20));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CCBE0(pArg1, &pArg2->n24));
    nLocal1 = (unsigned char)(nLocal1 & pArg2->n28 <= 3);
    nLocal1 = (unsigned char)(nLocal1 & !sub_0000000143380160(sub_00000001430C3AB0(pArg2->n30, 4)));
    nLocal1 = (unsigned char)(nLocal1 & pArg2->n18 <= pArg1->n120);
    nLocal1 = (unsigned char)(nLocal1 & pArg2->n1C <= pArg1->n120);
    nLocal1 = (unsigned char)(nLocal1 & ((!pArg2->n18 && !pArg2->n1C) || (pArg2->n18 && pArg2->n1C)));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC580(pArg1, pArg2->n34));
    return *(bool*)&nLocal1;
}
