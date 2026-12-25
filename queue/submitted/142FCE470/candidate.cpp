// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AA64C0;
struct Object_142FCE470;
struct Object_142FCE470_1;
struct Object_142FCE470_2;
struct Object_142FCE470_3;
struct Object_142FCE470_3
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
};
struct Object_142FCE470_2
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};
struct Object_142FCE470_1
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};
struct Object_142FCE470
{
    unsigned char n00;                      // 0x00
};
struct Object_142AA64C0
{
    unsigned char n00;                      // 0x00
};

void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000141066930(void*);   // 0x0000000141066930
void* sub_0000000141384790(void*);   // 0x0000000141384790
void* sub_0000000142A625F0(void*, void*, void*, int);   // 0x0000000142A625F0
void* sub_0000000142AA64C0(Object_142AA64C0*);   // 0x0000000142AA64C0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142FC4870(void*, void*);   // 0x0000000142FC4870
void sub_0000000142FD2090(void*);   // 0x0000000142FD2090
void sub_0000000142FD20C0(void*);   // 0x0000000142FD20C0
void sub_0000000142FD20F0(void*);   // 0x0000000142FD20F0

// 0x0000000142FCE470
void sub_0000000142FCE470(Object_142FCE470* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142AA64C0((Object_142AA64C0*)sub_0000000142B78350());
    void* pLocal2 = sub_000000014033DC20(&pArg1->n00);
    void* pLocal3;
    sub_0000000142A625F0(pLocal1, &pLocal3, pLocal2, 0);
    sub_0000000142FD2090(&((Object_142FCE470_1*)sub_0000000141384790(&pLocal3))->nD8);
    sub_0000000142FD20F0(&((Object_142FCE470_2*)sub_0000000141384790(&pLocal3))->nF8);
    sub_0000000142FD20C0(&((Object_142FCE470_3*)sub_0000000141384790(&pLocal3))->n138);
    void* pLocal4 = sub_0000000141384790(&pLocal3);
    sub_0000000142FC4870(pLocal4, pArg2);
    sub_000000014033CA50((void*)"[Game] Reloaded StateMachine: %s\n", sub_000000014033DC20(&pArg1->n00));
    sub_0000000141066930(&pLocal3);
}
