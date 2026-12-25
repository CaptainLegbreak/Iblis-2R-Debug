// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A2B20;
struct Object_1433A2B20
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x30];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                  // 0x90
};
struct Interface_1433A2B20
{
    virtual void vf0(void*, void*);
};

extern char g_00000001481AB548[];   // 0x00000001481AB548
extern char g_00000001481AB560[];   // 0x00000001481AB560
extern char g_00000001481AB578[];   // 0x00000001481AB578
extern char g_00000001481AB590[];   // 0x00000001481AB590
extern char g_00000001481AB5A8[];   // 0x00000001481AB5A8
extern char g_00000001481AB5C0[];   // 0x00000001481AB5C0
void* sub_000000014336DAA0(void*);   // 0x000000014336DAA0
void* sub_000000014336DAB0(void*);   // 0x000000014336DAB0
void* sub_000000014336DAC0(void*);   // 0x000000014336DAC0
void* sub_000000014336DAD0(void*);   // 0x000000014336DAD0
void* sub_000000014336DAE0(void*);   // 0x000000014336DAE0
void* sub_000000014336DAF0(void*);   // 0x000000014336DAF0

// 0x00000001433A2B20
void sub_00000001433A2B20(Object_1433A2B20* pArg1)
{
    ((Interface_1433A2B20*)pArg1->p30)->vf0(g_00000001481AB548, sub_000000014336DAA0(&pArg1->n68));
    ((Interface_1433A2B20*)pArg1->p30)->vf0(g_00000001481AB560, sub_000000014336DAB0(&pArg1->n70));
    ((Interface_1433A2B20*)pArg1->p30)->vf0(g_00000001481AB578, sub_000000014336DAC0(&pArg1->n78));
    ((Interface_1433A2B20*)pArg1->p30)->vf0(g_00000001481AB590, sub_000000014336DAD0(&pArg1->n80));
    ((Interface_1433A2B20*)pArg1->p30)->vf0(g_00000001481AB5A8, sub_000000014336DAE0(&pArg1->n88));
    ((Interface_1433A2B20*)pArg1->p30)->vf0(g_00000001481AB5C0, sub_000000014336DAF0(&pArg1->n90));
}
