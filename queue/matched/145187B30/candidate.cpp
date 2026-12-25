// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cctype>

struct Object_145187B30;
struct Object_145187B30_1;
struct Object_145187B30_2;
struct Object_145187B30_3;
struct Object_145187B30_4;
struct Object_145187B30_5;
struct Object_145187B30_6;
struct Object_145187B30_7;
struct Object_145187B30_8;
struct Object_145187B30_9;
struct Object_145188210_1;
struct Object_1452FBF30;
struct Object_145187B30_9
{
    char _unk0x00[0x14];
    unsigned int n14;                       // 0x14
};
struct Object_145187B30_8
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145187B30_7
{
    void* _unk0x00[2];
};
struct Object_145187B30_6
{
    void* _unk0x00[4];
};
struct Object_145187B30_5
{
    void* _unk0x00[3];
};
struct Object_145187B30_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
};
struct Object_145187B30_3
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_145187B30_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_145187B30_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_145187B30
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x12F];
    unsigned char n148;                     // 0x148
    char _unk0x149[0xF];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x3F];
    unsigned char n198;                     // 0x198
};

void Trap();   // 0x00000001450398C0
void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
void sub_0000000145187850(void*, void*, void*);   // 0x0000000145187850
bool sub_0000000145188210(Object_145188210_1*, void*, void*);   // 0x0000000145188210
void* sub_000000014518BD60(void*, void*);   // 0x000000014518BD60
void* sub_000000014518ED20(void*, void*, void*, void*, void*, void*);   // 0x000000014518ED20
void sub_00000001451934F0(void*);   // 0x00000001451934F0
void* sub_00000001451942F0(void*, void*);   // 0x00000001451942F0
bool sub_0000000145194720(void*, void*);   // 0x0000000145194720
void* sub_0000000145194A60(void*, void*);   // 0x0000000145194A60
void* sub_0000000145194BC0(void*, void*);   // 0x0000000145194BC0
bool sub_00000001451951E0(void*);   // 0x00000001451951E0
bool sub_0000000145195220(void*);   // 0x0000000145195220
bool sub_00000001451952A0(void*);   // 0x00000001451952A0
bool sub_00000001451952E0(void*);   // 0x00000001451952E0
void* sub_0000000145195380(void*);   // 0x0000000145195380
void* sub_00000001451953A0(void*);   // 0x00000001451953A0
void* sub_00000001451953E0(void*);   // 0x00000001451953E0
void* sub_0000000145195400(void*);   // 0x0000000145195400
void* sub_000000014519DDC0(void*, void*);   // 0x000000014519DDC0
void* sub_00000001451A00A0(void*, void*, void*);   // 0x00000001451A00A0
void* sub_00000001451A0780(void*);   // 0x00000001451A0780
void* sub_00000001451A07A0(void*);   // 0x00000001451A07A0
void sub_00000001451A29D0(void*);   // 0x00000001451A29D0
bool sub_00000001452FBF30(Object_1452FBF30*, void*, void*);   // 0x00000001452FBF30
void* sub_0000000145A38530(void*, void*, void*, void*);   // 0x0000000145A38530

// 0x0000000145187B30
bool sub_0000000145187B30(Object_145187B30* pArg1, void* pArg2, void* pArg3, char* pArg4, void* pArg5)
{
    if (sub_0000000145195220(&pArg1->n148))
    {
        sub_00000001450DFCE0(&((Object_145187B30_1*)sub_0000000145195380(&pArg1->n148))->n20);
        sub_000000014518BD60(&((Object_145187B30_2*)sub_0000000145195380(&pArg1->n148))->n30, &pArg5);
    }
    void* pLocal1 = &pArg1->n158;
    void* pLocal2 = &((Object_145187B30_3*)sub_0000000145194A60(pLocal1, pArg2))->n20;
    Object_145187B30_4* pLocal3 = (Object_145187B30_4*)sub_0000000145194BC0(pLocal2, pArg3);
    if (sub_00000001451952E0(&pLocal3->n30))
    {
        Object_1452FBF30* pLocal4;
        void* pLocal5;
        if (!(pLocal4 = (Object_1452FBF30*)sub_00000001451953E0(&pLocal3->n30), (pLocal5 = pArg5, sub_00000001452FBF30(pLocal4, pArg4, pLocal5))))
        {
            sub_0000000145187850(pArg1, pArg2, pArg3);
            return false;
        }
        return true;
    }
    if (!pLocal3->n50)
    {
        void* pLocal6 = &pArg1->n198;
        char cLocal7 = pArg4[0];
        Object_145187B30_5 tLocal8;
        sub_00000001451A00A0(pLocal6, &tLocal8, &cLocal7);
        void* pLocal9 = &pArg1->n198;
        Object_145187B30_6 tLocal10;
        if (sub_0000000145194720(&tLocal8, sub_000000014519DDC0(pLocal9, &tLocal10)))
        {
            void* pLocal11 = &pLocal3->n10;
            Object_145187B30_7 tLocal12;
            sub_00000001451942F0(&pLocal3->n40, sub_000000014518ED20(&tLocal12, pArg1, pArg2, pArg3, &((Object_145187B30_8*)sub_0000000145195400(&tLocal8))->n08, pLocal11));
            sub_00000001451934F0(&tLocal12);
        }
        else if (!isalpha(pArg4[0]))
        {
            if (0 != 1)
                Trap();
            return false;
        }
        pLocal3->n50 = 1;
    }
    if (sub_00000001451952A0(&pLocal3->n40))
    {
        Object_145188210_1* pLocal13 = (Object_145188210_1*)sub_00000001451953A0(&pLocal3->n40);
        void* pLocal14 = pArg5;
        return sub_0000000145188210(pLocal13, pArg4, pLocal14);
    }
    if (!sub_00000001451951E0(&pLocal3->n20))
        return false;
    Object_145187B30_9* pLocal15 = (Object_145187B30_9*)sub_00000001451A0780(&pLocal3->n20);
    void* pLocal16 = pArg5;
    void* pLocal17 = sub_00000001451A07A0(&pArg1->n18);
    void* pLocal18 = sub_0000000145A38530(pLocal15, pLocal17, pArg4, pLocal16);
    if (pLocal15->n14 >> 31 & 1)
    {
        sub_00000001451A29D0(&pLocal3->n20);
        return true;
    }
    else if (pLocal18 != pArg5)
        return false;
    return true;
}
