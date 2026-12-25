// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B6FD80;
struct Object_142B6FD80_1;
struct Object_142B6FD80_2;
struct Object_142B6FD80_3;
struct Object_142B6FD80_4;
struct Object_142B6FD80_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142B6FD80_3
{
    void* _unk0x00[2];
};
struct Object_142B6FD80_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142B6FD80_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_142B6FD80** p10;                 // 0x10
    unsigned int* p18;                      // 0x18
    unsigned char* p20;                     // 0x20
    int* p28;                               // 0x28
    Object_142B6FD80_2** p30;               // 0x30
};
struct Object_142B6FD80
{
    bool b00;                               // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x6];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x14];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void* sub_0000000142B6ABD0(void*, unsigned int);   // 0x0000000142B6ABD0
void* sub_0000000142B6AC70(void**);   // 0x0000000142B6AC70
void* sub_0000000142B6F810(void*);   // 0x0000000142B6F810
int sub_0000000142B71DE0(void*);   // 0x0000000142B71DE0
bool sub_0000000142B723B0(void*);   // 0x0000000142B723B0
int sub_0000000142B725C0(void*);   // 0x0000000142B725C0
void* sub_00000001430981D0(void*, void*, int);   // 0x00000001430981D0
void* sub_00000001430988E0(void*, void*, int);   // 0x00000001430988E0

// 0x0000000142B6FD80
void sub_0000000142B6FD80(Object_142B6FD80_1* pArg1, void* pArg2)
{
    if (sub_0000000142B725C0(&pArg2) != 0x444D4853)
        return;
    void* pLocal1;
    sub_00000001430988E0(&pArg2, &pLocal1, 0x5B4D5250);
    bool bLocal2 = sub_0000000142B723B0(&pArg2);
    Object_142B6FD80* pLocal3 = &(*pArg1->p10)[(unsigned long long)*pArg1->p18];
    ++*pArg1->p18;
    Object_142B6FD80* pLocal4 = pLocal3;
    pLocal4->b00 = bLocal2;
    pLocal4->n01 = *pArg1->p20;
    void* pLocal5;
    void* pLocal6 = sub_00000001430981D0(&pLocal1, &pLocal5, *pArg1->p28);
    pLocal4->p08 = sub_0000000142B6ABD0(pLocal6, 0);
    void* pLocal7;
    pLocal4->n10 = sub_0000000142B71DE0(sub_00000001430981D0(&pLocal1, &pLocal7, *pArg1->p28));
    if (*pArg1->p30)
    {
        Object_142B6FD80_3 tLocal8;
        Object_142B6FD80_4* pLocal9 = (Object_142B6FD80_4*)sub_0000000142B6AC70((void**)sub_00000001430981D0(&pLocal1, &tLocal8, *pArg1->p28));
        (*pArg1->p30)->n00 = pLocal9->n00;
        (*pArg1->p30)->n04 = pLocal9->n04;
    }
    sub_000000014101EE10(&pLocal4->n28, sub_000000014033DC20(sub_0000000142B6F810(&pArg1->n00)));
}
