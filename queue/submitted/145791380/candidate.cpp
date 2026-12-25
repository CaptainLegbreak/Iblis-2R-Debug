// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145791380;
struct Object_145791380_1;
struct Object_145791380_2;
struct Object_145791380_3;
struct Object_145791380_4;
struct Object_145791380_5;
struct Object_145791380_6;
struct Object_145791380_7;
struct Object_145792080_1;
struct Object_145795580;
struct Object_145798970;
struct sub_000000014033A950_Object;
struct Object_145791380_7
{
    void* _unk0x00[2];
};
struct Object_145791380_6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(double);
};
struct Object_145791380_5
{
    void* _unk0x00[2];
};
struct Object_145791380_4
{
    void* _unk0x00[2];
};
struct Object_145791380_3
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_145791380_2
{
    void* _unk0x00[3];
};
struct Object_145791380_1
{
    void* _unk0x00[3];
};
struct Object_145791380
{
    void* _unk0x00[2];
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[1];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145792080_1
{
    virtual void Slot0();
    virtual void* Slot1();
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
};

extern unsigned char g_00000001494981B7;   // 0x00000001494981B7
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000145157840(void*);   // 0x0000000145157840
void sub_0000000145157CA0(void*);   // 0x0000000145157CA0
void* sub_0000000145792080(Object_145792080_1*, void*, void*, void*, int);   // 0x0000000145792080
void* sub_0000000145793AD0(void*, void*, void*);   // 0x0000000145793AD0
void* sub_0000000145793EB0(void*, void*);   // 0x0000000145793EB0
void* sub_0000000145794870(void*, unsigned char);   // 0x0000000145794870
void* sub_0000000145794AC0(void*);   // 0x0000000145794AC0
void sub_0000000145794F40(void*);   // 0x0000000145794F40
void* sub_0000000145795270(void*, void*);   // 0x0000000145795270
void* sub_00000001457952D0(void*, void*);   // 0x00000001457952D0
bool sub_00000001457953D0(void*, void*);   // 0x00000001457953D0
void* sub_0000000145795420(void*, void*);   // 0x0000000145795420
void* sub_0000000145795580(Object_145795580*, void*);   // 0x0000000145795580
bool sub_0000000145795700(void*);   // 0x0000000145795700
void* sub_0000000145795740(void*);   // 0x0000000145795740
void* sub_00000001457957C0(void*);   // 0x00000001457957C0
void* sub_0000000145795860(void*);   // 0x0000000145795860
void* sub_00000001457970A0(void*, void*);   // 0x00000001457970A0
void* sub_0000000145797A90(void*, void*, void*);   // 0x0000000145797A90
void* sub_0000000145797DA0(void*, void*);   // 0x0000000145797DA0
int sub_0000000145797DE0(void*);   // 0x0000000145797DE0
void* sub_0000000145798970(Object_145798970*, void*);   // 0x0000000145798970

// 0x0000000145791380
void* sub_0000000145791380(Object_145792080_1* pArg1, void* pArg2, Object_145798970* pArg3, double dArg4)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n68);
    Object_145791380 tLocal2;
    sub_0000000145794AC0(&tLocal2);
    void* pLocal3 = &pArg1->n70;
    Object_145791380_1 tLocal4;
    sub_0000000145797A90(pLocal3, &tLocal4, pArg3);
    void* pLocal5 = &pArg1->n70;
    Object_145791380_2 tLocal6;
    if (sub_00000001457953D0(&tLocal4, sub_00000001457970A0(pLocal5, &tLocal6)))
        sub_00000001457952D0(&tLocal2, &((Object_145791380_3*)sub_00000001457957C0(&tLocal4))->n80);
    else
    {
        Object_145791380_4 tLocal7;
        sub_0000000145798970(pArg3, &tLocal7);
        Object_145791380_4* pLocal8 = &tLocal7;
        int nLocal9 = sub_0000000145797DE0(pArg3);
        void* pLocal10 = sub_0000000145795860(pLocal8);
        Buffer tLocal11;
        void* pLocal12 = sub_0000000145797DA0(pArg3, &tLocal11);
        Object_145791380_5 tLocal13;
        sub_0000000145795270(&tLocal2, sub_0000000145792080(pArg1, &tLocal13, pLocal12, pLocal10, nLocal9));
        sub_0000000145794F40(&tLocal13);
        FreeBuffer(tLocal11);
        if (!sub_0000000145795700(&tLocal2))
        {
            sub_0000000145794870(pArg2, g_00000001494981B7);
            sub_0000000145157840(&tLocal7);
            sub_0000000145794F40(&tLocal2);
            sub_000000014033A950(&tLocal1);
            return pArg2;
        }
        Object_145795580* pLocal14 = (Object_145795580*)(&pArg1->n70);
        sub_00000001457952D0(sub_0000000145795580(pLocal14, pArg3), &tLocal2);
        sub_0000000145157840(&tLocal7);
    }
    Object_145791380_6* pLocal15 = (Object_145791380_6*)sub_0000000145795740(&tLocal2);
    pLocal15->Slot4(dArg4);
    if (pArg1->n10)
    {
        void* pLocal16 = pArg1->Slot1();
        void* pLocal17 = &pArg1->n90;
        *(void**)sub_0000000145795420(pLocal17, &tLocal2) = pLocal16;
    }
    Object_145791380_7 tLocal18;
    sub_0000000145793AD0(&tLocal18, &tLocal2, nullptr);
    sub_0000000145793EB0(pArg2, &tLocal18);
    sub_0000000145157CA0(&tLocal18);
    sub_0000000145794F40(&tLocal2);
    sub_000000014033A950(&tLocal1);
    return pArg2;
}
