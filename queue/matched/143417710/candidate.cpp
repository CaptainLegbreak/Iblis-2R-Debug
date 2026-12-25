// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;
struct Object_1433DDCB0;
struct Object_143417520;
struct Object_143418C30;
struct Object_143417710;
struct Object_143417710_1;
struct Object_143417710
{
    int n00;                            // 0x00
};
struct Object_143417710_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    char _unk0x28[0x4];
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    char _unk0x40[0x8];
    void* p48;                          // 0x48
};

int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
void* sub_00000001433DDCB0(Object_1433DDCB0*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
void* sub_0000000143417520(Object_143417520*, void*, long long, int*);   // 0x0000000143417520
void* sub_0000000143418C30(Object_143418C30*, int, int*);   // 0x0000000143418C30
char sub_000000014341EAB0(int);   // 0x000000014341EAB0

// 0x0000000143417710
void* sub_0000000143417710(Object_143417710_1* pArg1, void* pArg2, Object_143417710* pArg3)
{
    if (sub_000000014341EAB0(pArg3->n00) && (char)sub_0000000140C614D0((Object_140C614D0*)pArg2))
    {
        sub_0000000143417520((Object_143417520*)pArg1, 0, 0, (int*)pArg3);
        pArg3->n00 = 1;
        return pArg1;
    }
    pArg1 = (Object_143417710_1*)sub_0000000143418C30((Object_143418C30*)pArg1, 0, (int*)pArg3);
    if (sub_000000014341EAB0(pArg3->n00))
    {
        pArg1->p38 = (void*)"p";
        pArg1->p48 = pArg2;
        pArg1->n08 = 4;
        pArg1->p30 = sub_00000001433DDCB0((Object_1433DDCB0*)pArg2);
        pArg1->n2C = Length(pArg2);
        pArg1->p20 = 0;
        pArg1->p10 = (void*)(long long)pArg1->n2C;
        pArg1->n1C = pArg1->n2C;
    }
    return pArg1;
}
