// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451ED960;
struct Object_1451ED960_2;
struct Object_1451F38E0;
struct Object_1451F38E0_1;
struct Object_1451F38E0_2;
struct Object_1451F38E0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x5F];
    void* p70;                          // 0x70
    char _unk0x78[0x8];
    void* p80;                          // 0x80
};
struct Object_1451F38E0_1
{
    void* p00;                          // 0x00
};
struct Object_1451F38E0_2
{
    void* _unk0x00[3];
};

void sub_00000001408870D0(void*);   // 0x00000001408870D0
void* sub_00000001451E6770(void*, void*, void*);   // 0x00000001451E6770
void* sub_00000001451ED960(Object_1451ED960*, Object_1451ED960_2*);   // 0x00000001451ED960

// 0x00000001451F38E0
void sub_00000001451F38E0(Object_1451F38E0* pArg1, void* pArg2)
{
    Object_1451F38E0_1 tLocal1 = {};
    pArg1->p70 = tLocal1.p00;
    pArg1->p08 = pArg2;
    Object_1451F38E0_2 tLocal2;
    sub_00000001451ED960((Object_1451ED960*)(&pArg1->n10), (Object_1451ED960_2*)sub_00000001451E6770(&tLocal2, &pArg1->n10, pArg1->p08));
    sub_00000001408870D0(&tLocal2);
    pArg1->p80 = 0;
}
