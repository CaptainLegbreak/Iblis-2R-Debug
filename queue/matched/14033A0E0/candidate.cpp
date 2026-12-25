// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033E540;
struct Object_14033A0E0;
struct Object_14033A0E0_1;
struct Object_14033A0E0_2;
struct Object_14033A0E0_3;
struct Object_14033A0E0_4;
struct Object_14033A0E0
{
    int _unk0x00;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    Object_14033A0E0_4* p28;            // 0x28
    void* p30;                          // 0x30
    void* _unk0x38[1];
};
struct Object_14033A0E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x327];
    unsigned char n328;                 // 0x328
    char _unk0x329[0x17];
    unsigned char n340;                 // 0x340
    char _unk0x341[0x7];
    unsigned char n348;                 // 0x348
    char _unk0x349[0x7];
    unsigned char n350;                 // 0x350
    char _unk0x351[0xB];
    int n35C;                           // 0x35C
};
struct Object_14033A0E0_2
{
    char n00;                           // 0x00
};
struct Object_14033A0E0_3
{
    long long _unk0x00[98];
};
struct Object_14033A0E0_4
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
int sub_0000000140338910(void*);   // 0x0000000140338910
void* sub_00000001403396F0(void*, void*, void*);   // 0x00000001403396F0
void sub_0000000140339C90(void*);   // 0x0000000140339C90
void* Second_1403AACE0(void*);   // 0x000000014033A4F0
void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
void* sub_000000014033E7C0(void*, void*, void*);   // 0x000000014033E7C0
void* sub_000000014378F020(void*);   // 0x000000014378F020
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140

// 0x000000014033A0E0
void* sub_0000000149D2B0A0_Static(Object_14033A0E0_1* pArg1, void* pArg2, int nArg3)
{
    Object_14033A0E0 tLocal1;
    tLocal1.p10 = pArg1;
    sub_00000001403396F0(tLocal1.p10, pArg2, sub_0000000140335370(&tLocal1));
    sub_0000000140339C90(&pArg1->n328);
    Second_1403AACE0(&pArg1->n340);
    Second_1403AACE0(&pArg1->n348);
    sub_00000001437905E0(&pArg1->n350);
    pArg1->n35C = nArg3;
    tLocal1.p18 = pArg1;
    Object_14033A0E0_3 tLocal2;
    if ((((Object_14033A0E0_2*)sub_000000014033AC50(tLocal1.p18, (void*)1))->n00 != 58 || (tLocal1.p20 = pArg1, sub_000000014033E540((Object_14033E540*)tLocal1.p20, (void*)"\\", 0) == (void*)-1)) && (tLocal1.n04 = sub_0000000140338910(&tLocal2), sub_000000014033AD30(&tLocal1.n04)))
    {
        tLocal1.p28 = (Object_14033A0E0_4*)sub_000000014378F020(&tLocal2);
        tLocal1.p28->n00 = 0;
        tLocal1.p30 = pArg1;
        sub_000000014033E7C0(tLocal1.p30, 0, &tLocal2);
    }
    tLocal1.n08 = sub_0000000143791140(&pArg1->n350, sub_000000014033DC20(&pArg1->n00), 4, 0);
    return pArg1;
}
