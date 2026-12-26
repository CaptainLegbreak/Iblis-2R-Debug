// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140845CF0;
struct Object_142CE02B0;
struct Object_142C2AFF0;
struct Object_142C2AFF0_1;
struct Object_142C2AFF0_2;
struct Object_142C2AFF0
{
    long long _unk0x00[2];
};
struct Object_142C2AFF0_1
{
    void* _unk0x00[23];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
    void* _unk0xC0[22];
    unsigned char n170;                 // 0x170
    unsigned char _unk0x171;
    unsigned short _unk0x172;
    int _unk0x174;
    void* _unk0x178[22];
    unsigned char n228;                 // 0x228
    unsigned char _unk0x229;
    unsigned short _unk0x22A;
    int _unk0x22C;
    void* _unk0x230[18];
};
struct Object_142C2AFF0_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000140339760(void*);   // 0x0000000140339760
void* Class_1435009C0_0(void*);   // 0x000000014052EE80
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_0000000142CA0EB0(Object_140845CF0*);   // 0x0000000142CA0EB0
void* sub_0000000142CE02B0(Object_142CE02B0*);   // 0x0000000142CE02B0
void sub_0000000142CF4AC0(void*, void*);   // 0x0000000142CF4AC0

// 0x0000000142C2AFF0
void* sub_0000000142C2AFF0(Object_142C2AFF0_2* pArg1, int nArg2)
{
    Object_142C2AFF0 tLocal3 = {};
    Object_142C2AFF0_1 tLocal1;
    Class_1435009C0_0(&tLocal1);
    Class_1435009C0_0(&tLocal1.nB8);
    Class_1435009C0_0(&tLocal1.n170);
    sub_0000000140339760(&tLocal1.n228);
    void* pLocal2 = &pArg1->n48;
    sub_0000000142CF4AC0(pLocal2, &tLocal1);
    sub_0000000142CA0EB0((Object_140845CF0*)(&tLocal1));
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000142CE02B0((Object_142CE02B0*)(&pArg1->n48));
}
