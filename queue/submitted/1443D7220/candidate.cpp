// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1443D7220)();
struct Object_1443D7220;
struct Object_1443D7220_1;
struct Object_1443D7220_2;
struct Object_1443D7220_3;
struct Object_1443D7220_3
{
    char _unk0x00[0x90];
};
struct Object_1443D7220_2
{
    char _unk0x00[0x10];
};
struct Object_1443D7220_1
{
    char _unk0x00[0x13080];
    unsigned char n13080;                   // 0x13080
    char _unk0x13081[0x904B];
    int n1C0CC;                             // 0x1C0CC
    int n1C0D0;                             // 0x1C0D0
    int n1C0D4;                             // 0x1C0D4
    char _unk0x1C0D8[0xAA8];
    int n1CB80;                             // 0x1CB80
    char _unk0x1CB84[0x1CC];
    void* p1CD50;                           // 0x1CD50
    char _unk0x1CD58[0x6DB0];
    int n23B08;                             // 0x23B08
    char _unk0x23B0C[0xF8];
    int n23C04;                             // 0x23C04
    char _unk0x23C08[0x50];
    void* p23C58;                           // 0x23C58
    char _unk0x23C60[0x208];
    long long n23E68;                       // 0x23E68
    char _unk0x23E70[0x1B28];
    Object_1443D7220_3 at25998[1];          // 0x25998
};
struct Object_1443D7220
{
    char _unk0x00[0x778];
    void* p778;                             // 0x778
    char _unk0x780[0x424];
    int nBA4;                               // 0xBA4
    char _unk0xBA8[0x1C];
    int nBC4;                               // 0xBC4
    char _unk0xBC8[0xD58];
    int n1920;                              // 0x1920
};

extern Fn_1443D7220 g_000000014B8A1810;   // 0x000000014B8A1810
void sub_00000001443A8680(void*, void*, int);   // 0x00000001443A8680
void sub_00000001443B1EC0(void*);   // 0x00000001443B1EC0
void sub_00000001443D8420(void*);   // 0x00000001443D8420
void sub_00000001443D8450(void*);   // 0x00000001443D8450
void* sub_00000001443D8480(void*);   // 0x00000001443D8480
void sub_000000014449DEC0(void*, void*);   // 0x000000014449DEC0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014449E2C0(void*, int);   // 0x000000014449E2C0
void sub_000000014449E400(void*, void*);   // 0x000000014449E400
// iblis: differs this caller does not show the class behind the pointer
extern "C" __declspec(dllimport) void ReleaseSemaphore(void*, int, int);

// 0x00000001443D7220
void sub_00000001443D7220(Object_1443D7220_1* pArg1, Object_1443D7220* pArg2)
{
    int nLocal1 = pArg2->nBA4;
    int nLocal2 = 1;
    if (pArg1->n1C0CC == 0 && pArg1->n1C0D0 == 0 && pArg1->n1C0D4 == 0)
        nLocal2 = 0;
    if (pArg2->nBC4 != 0)
        pArg2->n1920 = 0;
    else
    {
        g_000000014B8A1810();
        Object_1443D7220_2 tLocal3;
        sub_00000001443D8420(&tLocal3);
        if (pArg1->n23B08 == 0)
        {
            if (pArg1->n1CB80 != 0 && pArg2->nBA4 != 0)
                sub_000000014449DEC0(&pArg1->at25998[0], pArg1);
            else
                sub_000000014449DEC0(pArg1->p1CD50, pArg1);
        }
        else if (pArg1->n1CB80 != 0 && pArg2->nBA4 != 0)
            sub_000000014449E400(&pArg1->at25998[0], pArg1);
        else
            sub_000000014449E400(pArg1->p1CD50, pArg1);
        if (pArg2->n1920 > 0)
            sub_000000014449E2C0(pArg1, pArg2->n1920);
        sub_00000001443D8450(&tLocal3);
        pArg1->n23E68 = (long long)sub_00000001443D8480(&tLocal3) + pArg1->n23E68;
    }
    if (pArg1->n23C04 != 0)
        ReleaseSemaphore(pArg1->p23C58, 1, 0);
    if (pArg2->n1920 > 0 && nLocal2 != 0)
        sub_00000001443A8680(pArg2, &pArg1->n13080, nLocal1);
    sub_00000001443B1EC0(pArg2->p778);
}
