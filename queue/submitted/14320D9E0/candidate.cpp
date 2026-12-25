// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14320D160;
struct Object_14320D9E0;
struct Object_14320D9E0_1;
struct Object_14320D9E0_2;
struct Object_14320D9E0
{
    long long _unk0x00[8];
};
#pragma pack(push, 1)
struct Object_14320D9E0_1
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x18];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x3F];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x3F];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0xCD];
    int n1C6;                           // 0x1C6
    unsigned short n1CA;                // 0x1CA
    unsigned short n1CC;                // 0x1CC
    int n1CE;                           // 0x1CE
    char _unk0x1D2[0x2];
    int n1D4;                           // 0x1D4
    char _unk0x1D8[0x4];
    int n1DC;                           // 0x1DC
    char _unk0x1E0[0x1C];
    unsigned short n1FC;                // 0x1FC
    unsigned short n1FE;                // 0x1FE
    unsigned short n200;                // 0x200
    char _unk0x202[0x66];
    int n268;                           // 0x268
};
#pragma pack(pop)
struct Object_14320D9E0_2
{
    int _unk0x00[1];
};
struct Interface_14320D9E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
};

void sub_000000014320D160(Object_14320D160*, int, int);   // 0x000000014320D160

// 0x000000014320D9E0
void sub_000000014320D9E0(Object_14320D9E0_1* pArg1)
{
    sub_000000014320D160((Object_14320D160*)pArg1, 3, 0);
    *(Object_14320D9E0*)(&pArg1->n38) = *(Object_14320D9E0*)(&pArg1->nF8);
    *(Object_14320D9E0*)(&pArg1->n78) = *(Object_14320D9E0*)(&pArg1->nF8);
    *(Object_14320D9E0*)(&pArg1->nB8) = *(Object_14320D9E0*)(&pArg1->nF8);
    pArg1->n1FC = 1;
    pArg1->n1FE = 1;
    pArg1->n200 = 1;
    pArg1->n1CA = 0x4000;
    pArg1->n1CC = 0;
    *(Object_14320D9E0_2*)&pArg1->n1CE = *(Object_14320D9E0_2*)&*(int*)((char*)pArg1 + 458);
    *(Object_14320D9E0_2*)&pArg1->n1C6 = *(Object_14320D9E0_2*)&*(int*)((char*)pArg1 + 458);
    pArg1->n1DC = 1;
    pArg1->n1D4 = 1;
    pArg1->n1C = 0;
    pArg1->n268 = 0;
    ((Interface_14320D9E0*)pArg1)->vf116();
}
