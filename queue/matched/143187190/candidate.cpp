// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143187190;
struct Object_143187190_1;
struct Object_143187190_2;
struct Object_143187190_3;
struct Object_143187190_4;
struct Object_143187190_5;
struct Object_143187190_6;
struct Object_143187190_7;
struct sub_000000014033A950_Object;
struct Object_143187190_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143187190_6
{
    char _unk0x00[0x8];
};
struct Object_143187190_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143187190_4
{
    virtual void Slot0();
    virtual void Slot1(void*);
    char _unk0x08[0x140];
    int n148;                               // 0x148
};
struct Object_143187190_3
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_143187190_2
{
    char _unk0x00[0x1E8];
};
struct Object_143187190_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void* Slot4();
};
struct Object_143187190
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000143181620(void*);   // 0x0000000143181620
void* sub_00000001431850E0(void*, void*, void*, void*);   // 0x00000001431850E0
void* sub_0000000143186910(void*);   // 0x0000000143186910
void* sub_0000000143186CE0(void*);   // 0x0000000143186CE0
void* sub_0000000143188CD0(void*, void*, void*);   // 0x0000000143188CD0

// 0x0000000143187190
void* sub_0000000143187190(Object_143187190* pArg1, Object_143187190_1* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n00);
    void* pLocal2 = pArg2->Slot4();
    Object_143187190_2 tLocal3 = {};
    void* pLocal4 = &pArg1->n08;
    Object_143187190_3 tLocal5;
    sub_00000001431850E0(pLocal4, &tLocal5, &pLocal2, sub_0000000143186910(&tLocal3));
    sub_0000000143181620(&tLocal3);
    Object_143187190_4* pLocal6;
    if (tLocal5.n08)
    {
        pLocal6 = (Object_143187190_4*)(&((Object_143187190_5*)sub_0000000143186CE0(&tLocal5))->n08);
        pLocal6->Slot1(pArg2);
    }
    else
    {
        void* pLocal7 = &pArg1->n08;
        Object_143187190_6 tLocal8;
        pLocal6 = (Object_143187190_4*)(&((Object_143187190_7*)sub_0000000143186CE0(sub_0000000143188CD0(pLocal7, &tLocal8, &pLocal2)))->n08);
    }
    ++pLocal6->n148;
    Object_143187190_4* pLocal9 = pLocal6;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal9;
}
