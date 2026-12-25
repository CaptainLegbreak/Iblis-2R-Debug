// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1410693E0;
struct Object_1411AD2D0;
struct Object_1411AD2D0_1;
struct Object_1411AD2D0_2;
struct Object_1411AD2D0_3;
struct Object_1411AD2D0_4;
struct Object_1411AD2D0_5;
struct Object_1411AD2D0_5
{
    char _unk0x00[0x149];
    unsigned char n149;                     // 0x149
};
struct Object_1411AD2D0_4
{
    char _unk0x00[0x18];
};
struct Object_1411AD2D0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1411AD2D0_2
{
    char _unk0x00[0x10];
};
struct Object_1411AD2D0_1
{
    char _unk0x00[0x8];
};
struct Object_1411AD2D0
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0xC0];
};

extern char g_0000000145DE7FDB[];   // 0x0000000145DE7FDB
extern char g_000000014ADCF3A8[];   // 0x000000014ADCF3A8
extern char g_000000014ADCF3F0[];   // 0x000000014ADCF3F0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
float sub_00000001404270D0(void*);   // 0x00000001404270D0
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_00000001410693E0(Object_1410693E0*, void*);   // 0x00000001410693E0
void* sub_0000000141091750(void*);   // 0x0000000141091750
void sub_0000000141093470(void*);   // 0x0000000141093470
void* sub_000000014119C8A0(void*, void*);   // 0x000000014119C8A0
bool sub_000000014119DB30(void*, void*);   // 0x000000014119DB30
void* sub_00000001411BB9C0(void*, void*);   // 0x00000001411BB9C0
void* sub_0000000141262D20(void*, void*, void*);   // 0x0000000141262D20
void* sub_0000000141262F50(void*, void*, void*);   // 0x0000000141262F50
void* sub_00000001412D00C0(void*, void*);   // 0x00000001412D00C0
void* sub_00000001413844E0(void*);   // 0x00000001413844E0

// 0x00000001411AD2D0
void* sub_00000001411AD2D0(void* pArg1, Object_1411AD2D0_3* pArg2)
{
    Object_1411AD2D0 tLocal1;
    sub_0000000141091750(&tLocal1);
    Object_1411AD2D0_1 tLocal2;
    sub_0000000141062730(&tLocal2, g_000000014ADCF3A8);
    Object_1411AD2D0_2 tLocal3;
    sub_00000001412D00C0(&tLocal1, sub_00000001411BB9C0(&tLocal3, sub_000000014033DC20(&pArg2->n00)));
    sub_0000000141093470(&tLocal3);
    bool bLocal4 = sub_000000014119DB30(&tLocal1, nullptr);
    if (!bLocal4)
    {
        void* pLocal5 = sub_000000014033DC20(&pArg2->n00);
        Object_1411AD2D0_4 tLocal6;
        sub_00000001412D00C0(&tLocal1, sub_0000000141262F50(&tLocal6, g_0000000145DE7FDB, &pLocal5));
        sub_0000000141093470(&tLocal6);
        unsigned char nLocal7;
        void* pLocal8 = sub_0000000140335370(&nLocal7);
        void* pLocal9 = sub_000000014033DC20(&pArg2->n00);
        Buffer tLocal10;
        sub_0000000140354F20(&tLocal10, pLocal9, pLocal8);
        sub_000000014119C8A0(sub_00000001410693E0((Object_1410693E0*)g_000000014ADCF3F0, &tLocal10), &tLocal1);
        FreeBuffer(tLocal10);
        ((Object_1411AD2D0_5*)sub_00000001413844E0(&tLocal1))->n149 = 1;
    }
    sub_0000000141262D20(pArg1, &tLocal1, &bLocal4);
    sub_0000000141066960(&tLocal2);
    sub_0000000141093470(&tLocal1);
    sub_00000001404270D0(pArg2);
    return pArg1;
}
