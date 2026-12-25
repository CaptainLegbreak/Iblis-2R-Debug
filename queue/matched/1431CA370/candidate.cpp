// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431CA370;
struct Object_1431CA370_1;
struct Object_1431CA370_2;
struct Object_1431CA370_3;
struct Object_1431CA370_4;
struct Object_1431CA370_5;
struct Object_1431CA370_6;
struct Object_1431CA370_7;
struct sub_000000014033A950_Object;
struct Object_1431CA370_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1431CA370_6
{
    char _unk0x00[0x8];
};
struct Object_1431CA370_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1431CA370_4
{
    virtual void Slot0();
    virtual void Slot1(void*);
    char _unk0x08[0x140];
    int n148;                               // 0x148
};
struct Object_1431CA370_3
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_1431CA370_2
{
    char _unk0x00[0x1F0];
};
struct Object_1431CA370_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void* Slot4();
};
struct Object_1431CA370
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001431C0310(void*);   // 0x00000001431C0310
void* sub_00000001431C9140(void*, void*, void*, void*);   // 0x00000001431C9140
void* sub_00000001431C9A70(void*);   // 0x00000001431C9A70
void* sub_00000001431C9CF0(void*);   // 0x00000001431C9CF0
void* sub_00000001431CBBC0(void*, void*, void*);   // 0x00000001431CBBC0

// 0x00000001431CA370
void* sub_00000001431CA370(Object_1431CA370* pArg1, Object_1431CA370_1* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n00);
    void* pLocal2 = pArg2->Slot4();
    Object_1431CA370_2 tLocal3 = {};
    void* pLocal4 = &pArg1->n08;
    Object_1431CA370_3 tLocal5;
    sub_00000001431C9140(pLocal4, &tLocal5, &pLocal2, sub_00000001431C9A70(&tLocal3));
    sub_00000001431C0310(&tLocal3);
    Object_1431CA370_4* pLocal6;
    if (tLocal5.n08)
    {
        pLocal6 = (Object_1431CA370_4*)(&((Object_1431CA370_5*)sub_00000001431C9CF0(&tLocal5))->n08);
        pLocal6->Slot1(pArg2);
    }
    else
    {
        void* pLocal7 = &pArg1->n08;
        Object_1431CA370_6 tLocal8;
        pLocal6 = (Object_1431CA370_4*)(&((Object_1431CA370_7*)sub_00000001431C9CF0(sub_00000001431CBBC0(pLocal7, &tLocal8, &pLocal2)))->n08);
    }
    ++pLocal6->n148;
    Object_1431CA370_4* pLocal9 = pLocal6;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal9;
}
