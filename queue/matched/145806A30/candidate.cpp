// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145806A30;
struct Object_145806A30_1;
struct Object_145806A30_2;
struct Object_145806A30_3;
struct Object_145806A30_4;
struct Object_145806A30_5;
struct sub_000000014033A950_Object;
struct Object_145806A30_5
{
    char _unk0x00[0x18];
};
struct Object_145806A30_4
{
    char _unk0x00[0x60];
};
struct Object_145806A30_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2(void*);
};
struct Object_145806A30_2
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_145806A30_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
};
struct Object_145806A30
{
    void* _unk0x00[5];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000145807620(void*, void*);   // 0x0000000145807620
void* sub_0000000145807650(void*, void*);   // 0x0000000145807650
void* sub_0000000145807730(void*, void*, void*);   // 0x0000000145807730
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145807890(void*, void*, void*);   // 0x0000000145807890
void* sub_00000001458079F0(void*, void*);   // 0x00000001458079F0
void* sub_0000000145807A60(void*);   // 0x0000000145807A60
void sub_0000000145807DF0(void*);   // 0x0000000145807DF0
float sub_0000000145807E40(void*);   // 0x0000000145807E40
bool sub_0000000145807FA0(void*, void*);   // 0x0000000145807FA0
void* sub_0000000145808170(void*);   // 0x0000000145808170
void* sub_0000000145808190(void*);   // 0x0000000145808190
void* sub_0000000145808270(void*);   // 0x0000000145808270

// 0x0000000145806A30
void* sub_0000000145806A30(Object_145806A30_1* pArg1, void* pArg2)
{
    Object_145806A30 tLocal1;
    sub_0000000145807A60(&tLocal1);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, &pArg1->n88);
    void* pLocal3;
    sub_0000000145807620(&pLocal3, &pArg1->n60);
    void* pLocal4;
    for (; sub_0000000145807FA0(&pLocal3, sub_0000000145807650(&pLocal4, &pArg1->n60)); sub_0000000145808270(&pLocal3))
    {
        void* pLocal5 = sub_0000000145808190(&pLocal3);
        void* pLocal6 = &((Object_145806A30_2*)sub_0000000145808190(&pLocal3))->n50;
        Object_145806A30_3* pLocal7 = (Object_145806A30_3*)sub_0000000145808170(pLocal6);
        Object_145806A30_4 tLocal8;
        Object_145806A30_5 tLocal9;
        void* pLocal10;
        sub_0000000145807730(&tLocal1, &tLocal9, sub_0000000145807890(&tLocal8, pLocal5, pLocal7->Slot2(&pLocal10)));
        sub_0000000145807E40(&tLocal8);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    sub_00000001458079F0(pArg2, &tLocal1);
    sub_0000000145807DF0(&tLocal1);
    return pArg2;
}
