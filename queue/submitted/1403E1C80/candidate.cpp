// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140354060;
struct Object_140354240_1;
struct Object_140355D20;
struct Object_1403C5C90;
struct Object_1403D3740;
struct Object_1403D51B0;
struct Object_1403D51B0_1;
struct Object_1403DB8A0;
struct Object_1403DBAB0;
struct Object_1403DC300;
struct Object_1403E1460;
struct Object_1403E1C80;
struct Object_1403E1C80_1;
struct Object_1403E1C80_2;
struct Object_1403E1C80_3;
struct Object_1403E1C80_4;
struct Object_1403E1C80_5;
struct Object_1403E1C80
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x5F];
    unsigned char n90;                  // 0x90
};
struct Object_1403E1C80_1
{
    long long _unk0x00[12];
};
struct Object_1403E1C80_2
{
    long long _unk0x00[2];
};
struct Object_1403E1C80_3
{
    void* _unk0x00[3];
};
struct Object_1403E1C80_4
{
    void* _unk0x00[6];
};
struct Object_1403E1C80_5
{
    void* _unk0x00[10];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* Object_140354340_1(void*);   // 0x0000000140354340
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
// iblis: differs the types here are placeholders, and the code is the same
bool empty(void*);   // 0x00000001403975D0
void* sub_00000001403C5C90(Object_1403C5C90*, void*);   // 0x00000001403C5C90
bool sub_00000001403C6A90(void*, void*);   // 0x00000001403C6A90
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_00000001403D3010(void*, void*, void*);   // 0x00000001403D3010
void* sub_00000001403D3740(Object_1403D3740*, void*, void*, void*);   // 0x00000001403D3740
void sub_00000001403D4C60(void*);   // 0x00000001403D4C60
void sub_00000001403D4C90(void*);   // 0x00000001403D4C90
void* sub_00000001403D51B0(Object_1403D51B0*, Object_1403D51B0_1*);   // 0x00000001403D51B0
void* sub_00000001403D9910(void*, Object_140354240_1*, void*, void*);   // 0x00000001403D9910
void sub_00000001403DB8A0(Object_1403DB8A0*);   // 0x00000001403DB8A0
void* sub_00000001403DBAB0(Object_1403DBAB0*);   // 0x00000001403DBAB0
void* sub_00000001403DC300(Object_1403DC300*);   // 0x00000001403DC300
void sub_00000001403DDDE0(void*, void*, void*);   // 0x00000001403DDDE0
void* sub_00000001403DF8E0(void*);   // 0x00000001403DF8E0
void sub_00000001403E1460(Object_1403E1460*);   // 0x00000001403E1460
void* Class_1434F20F0_0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
// iblis: differs the types here are placeholders, and the code is the same
void bcCloseFile(void**);   // 0x0000000143791430
int sub_0000000143791970(void**, void*, int, int*);   // 0x0000000143791970
extern "C" unsigned long long strlen(const char*);

// 0x00000001403E1C80
void sub_00000001403E1C80(Object_1403E1C80* pArg1)
{
    if (empty(&pArg1->n08))
    {
        return;
    }
    Object_1403E1C80_1 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1), 0, (void*)1024, 0);
    sub_00000001403D51B0((Object_1403D51B0*)(&pArg1->n30), (Object_1403D51B0_1*)(&tLocal1));
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
    sub_00000001403DF8E0(&pArg1->n30);
    void* pLocal2 = sub_00000001403DBAB0((Object_1403DBAB0*)(&pArg1->n30));
    Object_1403E1C80_2 tLocal3;
    Object_140354340_1(&tLocal3);
    sub_00000001403DDDE0(&tLocal3, &pArg1->n90, pLocal2);
    void* pLocal4 = &pArg1->n30;
    Object_1403E1C80_3 tLocal6;
    void* pLocal5 = &tLocal6;
    sub_00000001403D9910(pLocal4, (Object_140354240_1*)sub_00000001403C5C90((Object_1403C5C90*)pLocal5, (void*)"macroList"), &tLocal3, pLocal2);
    Object_1403E1C80_4 tLocal7;
    sub_00000001403D3010(&tLocal7, 0, (void*)256);
    Object_1403E1C80_5 tLocal8;
    sub_00000001403D3740((Object_1403D3740*)(&tLocal8), &tLocal7, 0, (void*)32);
    void* pLocal9 = &pArg1->n30;
    sub_00000001403C6A90(pLocal9, &tLocal8);
    void* pLocal10;
    Class_1434F20F0_0(&pLocal10);
    int nLocal11 = sub_0000000143791140(&pLocal10, c_str(&pArg1->n08), 4, 0);
    if (sub_000000014033AD30(&nLocal11))
    {
        sub_00000001403DB8A0((Object_1403DB8A0*)pArg1);
        void* pLocal12 = sub_00000001403DC300((Object_1403DC300*)(&tLocal7));
        void* pLocal13 = (void*)strlen((const char*)pLocal12);
        int nLocal14 = 0;
        int nLocal15 = sub_0000000143791970(&pLocal10, pLocal12, sub_00000001403D26B0(pLocal13), &nLocal14);
        bcCloseFile(&pLocal10);
        sub_00000001403E1460((Object_1403E1460*)pArg1);
    }
    sub_0000000143790650(&pLocal10);
    sub_00000001403D4C90(&tLocal8);
    sub_00000001403D4C60(&tLocal7);
    sub_0000000140355DA0(&tLocal3);
}
