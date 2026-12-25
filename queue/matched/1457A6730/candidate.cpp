// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457A6730;
struct Object_1457A6730_1;
struct Object_1457A6730_2;
struct Object_1457A6730_3;
struct Object_1457A6730_4;
struct Object_1457A6730_5;
struct Object_1457A6730_5
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                     // 0x1E8
};
struct Object_1457A6730_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1457A6730_3
{
    char _unk0x00[0x1F8];
    unsigned char n1F8;                     // 0x1F8
};
struct Object_1457A6730_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1457A6730_1
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                     // 0x1E8
};
struct Object_1457A6730
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11(void*, void*);
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000145786640(void*);   // 0x0000000145786640
void* sub_00000001457A2A40(void*);   // 0x00000001457A2A40
void* sub_00000001457A3360(void*);   // 0x00000001457A3360
void* sub_00000001457A6FE0(void*);   // 0x00000001457A6FE0
void* sub_00000001457A7000(void*);   // 0x00000001457A7000
bool sub_00000001457A7040(void*);   // 0x00000001457A7040
bool sub_00000001457A7090(void*);   // 0x00000001457A7090
bool sub_00000001457A70E0(void*);   // 0x00000001457A70E0
void* sub_00000001457A7180(void*);   // 0x00000001457A7180
void* sub_00000001457A7220(void*, void*);   // 0x00000001457A7220
void* sub_00000001457A72D0(void*, void*);   // 0x00000001457A72D0

// 0x00000001457A6730
void sub_00000001457A6730(Object_1457A6730_2* pArg1, void* pArg2)
{
    if (sub_00000001457A70E0(pArg2))
    {
        void* pLocal1 = sub_00000001457A7180(pArg2);
        if (!sub_00000001457A7040(pLocal1) || sub_00000001403975D0(sub_00000001457A6FE0(pLocal1)))
        {
            Object_1457A6730* pLocal2 = (Object_1457A6730*)sub_00000001457A2A40(&((Object_1457A6730_1*)sub_0000000145786640(&pArg1->n10))->n1E8);
            Buffer tLocal3;
            pLocal2->Slot11(&tLocal3, sub_00000001457A3360(&((Object_1457A6730_3*)sub_0000000145786640(&pArg1->n10))->n1F8));
            if (!sub_00000001403975D0(&tLocal3))
                sub_00000001457A7220(pLocal1, &tLocal3);
            FreeBuffer(tLocal3);
        }
        if (!sub_00000001457A7090(pLocal1) || sub_00000001403975D0(sub_00000001457A7000(pLocal1)))
        {
            Object_1457A6730_4* pLocal4 = (Object_1457A6730_4*)sub_00000001457A2A40(&((Object_1457A6730_5*)sub_0000000145786640(&pArg1->n10))->n1E8);
            Buffer tLocal5;
            pLocal4->Slot4(&tLocal5);
            if (!sub_00000001403975D0(&tLocal5))
                sub_00000001457A72D0(pLocal1, &tLocal5);
            FreeBuffer(tLocal5);
        }
    }
}
