// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435DB6C0;
struct Object_1435DB6C0_1;
struct Object_1435DB7D0;
struct Object_1435DB8E0;
struct Object_1435DBB90;
struct Object_1435DBE90;
struct Object_1435DBF10;
struct Object_1435DAAB0;
struct Object_1435DAAB0_1;
struct Object_1435DAAB0_2;
struct Object_1435DAAB0_3;
struct Object_1435DAAB0
{
    void* _unk0x00[5];
};
struct Object_1435DAAB0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0xF];
    unsigned char nB8;                  // 0xB8
};
struct Object_1435DAAB0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1435DAAB0_3
{
    unsigned char n00;                  // 0x00
};

void sub_00000001434E4CA0(void*, void*, void*);   // 0x00000001434E4CA0
void* GetAllocator();   // 0x0000000143537290
int sub_0000000143547170(void*);   // 0x0000000143547170
void* sub_000000014359AFA0(void*);   // 0x000000014359AFA0
void* sub_000000014359AFC0(void*);   // 0x000000014359AFC0
unsigned char sub_00000001435DAD60(void*, void*, int, void*);   // 0x00000001435DAD60
void sub_00000001435DB6C0(Object_1435DB6C0*, void*, Object_1435DB6C0_1*, int);   // 0x00000001435DB6C0
void sub_00000001435DB7D0(Object_1435DB7D0*, void*, void**, int);   // 0x00000001435DB7D0
void sub_00000001435DB8E0(Object_1435DB8E0*, void*, void*);   // 0x00000001435DB8E0
void sub_00000001435DB970(void*, void*, void*);   // 0x00000001435DB970
void* sub_00000001435DBB90(Object_1435DBB90*, void*);   // 0x00000001435DBB90
void sub_00000001435DBBF0(void*);   // 0x00000001435DBBF0
void* sub_00000001435DBD60(void*);   // 0x00000001435DBD60
int sub_00000001435DBE20(void*);   // 0x00000001435DBE20
int sub_00000001435DBE60(void*);   // 0x00000001435DBE60
void sub_00000001435DBE90(Object_1435DBE90*, void*);   // 0x00000001435DBE90
void sub_00000001435DBF10(Object_1435DBF10*);   // 0x00000001435DBF10

// 0x00000001435DAAB0
unsigned char sub_00000001435DAAB0(void* pArg1, Object_1435DAAB0_1* pArg2, Object_1435DAAB0_2* pArg3)
{
    Object_1435DAAB0 tLocal1;
    sub_00000001435DBB90((Object_1435DBB90*)(&tLocal1), GetAllocator());
    sub_00000001435DBE90((Object_1435DBE90*)(&tLocal1), (void*)"CDN Configuration");
    sub_00000001435DBF10((Object_1435DBF10*)(&tLocal1));
    sub_00000001435DB6C0((Object_1435DB6C0*)(&tLocal1), (void*)"archives", (Object_1435DB6C0_1*)sub_000000014359AFA0(pArg2), ((int)(sub_0000000143547170(&pArg2->n00))));
    sub_00000001435DB7D0((Object_1435DB7D0*)(&tLocal1), (void*)"archives-index-size", (void**)sub_000000014359AFC0(&pArg2->n18), sub_00000001435DBE20(&pArg2->n18));
    sub_00000001435DB8E0((Object_1435DB8E0*)(&tLocal1), (void*)"archive-group", &pArg2->n60);
    sub_00000001435DB6C0((Object_1435DB6C0*)(&tLocal1), (void*)"patch-archives", (Object_1435DB6C0_1*)sub_000000014359AFA0(&pArg2->n30), sub_0000000143547170(&pArg2->n30));
    sub_00000001435DB7D0((Object_1435DB7D0*)(&tLocal1), (void*)"patch-archives-index-size", (void**)sub_000000014359AFC0(&pArg2->n48), sub_00000001435DBE20(&pArg2->n48));
    sub_00000001435DB8E0((Object_1435DB8E0*)(&tLocal1), (void*)"patch-archive-group", &pArg2->n78);
    sub_00000001435DB8E0((Object_1435DB8E0*)(&tLocal1), (void*)"file-index", &pArg2->n90);
    sub_00000001435DB970(&tLocal1, (void*)"file-index-size", &pArg2->nA0);
    sub_00000001435DB8E0((Object_1435DB8E0*)(&tLocal1), (void*)"patch-file-index", &pArg2->nA8);
    sub_00000001435DB970(&tLocal1, (void*)"patch-file-index-size", &pArg2->nB8);
    sub_00000001434E4CA0(&pArg3->n00, sub_00000001435DBD60(&tLocal1), &((Object_1435DAAB0_3*)(unsigned long long)(unsigned int)sub_00000001435DBE60(&tLocal1))->n00);
    unsigned char nLocal5 = sub_00000001435DAD60(pArg1, sub_00000001435DBD60(&tLocal1), (int)(sub_00000001435DBE60(&tLocal1)), pArg3);
    unsigned char nLocal6 = nLocal5;
    sub_00000001435DBBF0(&tLocal1);
    return (unsigned char)nLocal6;
}
