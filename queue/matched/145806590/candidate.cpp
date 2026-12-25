// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145806590;
struct Object_145806590_1;
struct Object_145806590_2;
struct Object_145806590_3;
struct sub_000000014033A950_Object;
struct Object_145806590_3
{
    void* _unk0x00[2];
};
struct Object_145806590_2
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_145806590_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_145806590
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
};

extern unsigned char g_00000001494B1600;   // 0x00000001494B1600
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000145807AD0(void*, void*);   // 0x0000000145807AD0
void* sub_0000000145807B30(void*, unsigned char);   // 0x0000000145807B30
bool sub_0000000145807FA0(void*, void*);   // 0x0000000145807FA0
void* sub_0000000145808170(void*);   // 0x0000000145808170
void* sub_00000001458081C0(void*);   // 0x00000001458081C0
void* sub_000000014580A8A0(void*, void*);   // 0x000000014580A8A0
void* sub_000000014580A920(void*, void*, void*);   // 0x000000014580A920
void* sub_000000014580A970(void*, void*, void*);   // 0x000000014580A970

// 0x0000000145806590
void* sub_0000000145806590(Object_145806590* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n88);
    void* pLocal2 = &pArg1->n60;
    void* pLocal3;
    sub_000000014580A970(pLocal2, &pLocal3, pArg3);
    void* pLocal4 = &pArg1->n60;
    void* pLocal5;
    if (sub_0000000145807FA0(&pLocal3, sub_000000014580A8A0(pLocal4, &pLocal5)))
    {
        Object_145806590_1* pLocal6 = (Object_145806590_1*)sub_0000000145808170(&((Object_145806590_2*)sub_00000001458081C0(&pLocal3))->n50);
        void* pLocal7;
        pLocal6->Slot2(&pLocal7);
        void* pLocal8 = &pArg1->n60;
        void* pLocal9 = pLocal3;
        Object_145806590_3 tLocal10;
        sub_000000014580A920(pLocal8, &tLocal10, pLocal9);
        sub_0000000145807AD0(pArg2, &pLocal7);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return pArg2;
    }
    sub_0000000145807B30(pArg2, g_00000001494B1600);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pArg2;
}
