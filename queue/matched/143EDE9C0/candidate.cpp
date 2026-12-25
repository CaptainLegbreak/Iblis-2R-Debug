// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EDE9C0;
struct Object_143EDE9C0_1;
struct Object_143EDE9C0_2;
struct Object_143EDE9C0_3;
struct Object_143EDE9C0_4;
struct Object_143EDE9C0_5;
struct Object_143EDE9C0_6;
struct Object_143EDE9C0_7;
struct Object_143EDE9C0_8;
struct Object_143EDE9C0_9;
struct Object_143EDE9C0_9
{
    char _unk0x00[0x90];
    Object_143EDE9C0_8* p90;                // 0x90
};
struct Object_143EDE9C0_8
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_143EDE9C0_7
{
    char _unk0x00[0x90];
    Object_143EDE9C0_6* p90;                // 0x90
};
struct Object_143EDE9C0_6
{
    virtual bool Slot0();
};
struct Object_143EDE9C0_5
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDE9C0_4
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
};
struct Object_143EDE9C0_3
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDE9C0_2
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDE9C0_1
{
    char _unk0x00[0x8];
};
struct Object_143EDE9C0
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x17];
    unsigned char n198;                     // 0x198
    unsigned char n199;                     // 0x199
};

unsigned char sub_00000001419C59B0(int);   // 0x00000001419C59B0
void sub_0000000142A48330(void*);   // 0x0000000142A48330
void sub_0000000143EDEF60(void*, void*);   // 0x0000000143EDEF60
void* sub_0000000143EE3470(void*);   // 0x0000000143EE3470
bool sub_0000000143EE4AF0(void*);   // 0x0000000143EE4AF0
void* sub_0000000143EE5800(void*);   // 0x0000000143EE5800
void* sub_0000000143EE5A00(void*);   // 0x0000000143EE5A00

// 0x0000000143EDE9C0
void sub_0000000143EDE9C0(Object_143EDE9C0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n180;
    Object_143EDE9C0_1* pLocal2 = (Object_143EDE9C0_1*)sub_0000000143EE5800(pLocal1);
    for (Object_143EDE9C0_1* pLocal3 = (Object_143EDE9C0_1*)sub_0000000143EE5A00(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143EDE9C0_1* pLocal4 = pLocal2;
        if (((Object_143EDE9C0_2*)sub_0000000143EE3470(pLocal4))->p90)
        {
            if (sub_0000000143EE4AF0(((Object_143EDE9C0_3*)sub_0000000143EE3470(pLocal4))->p90) || !pArg1->n199 && !((Object_143EDE9C0_4*)sub_0000000143EE3470(pLocal4))->n110)
                sub_0000000142A48330(((Object_143EDE9C0_5*)sub_0000000143EE3470(pLocal4))->p90);
            Object_143EDE9C0_6* pLocal5 = ((Object_143EDE9C0_7*)sub_0000000143EE3470(pLocal4))->p90;
            if (pLocal5->Slot0())
            {
                Object_143EDE9C0_8* pLocal6 = ((Object_143EDE9C0_9*)sub_0000000143EE3470(pLocal4))->p90;
                pLocal6->Slot2();
            }
        }
    }
    sub_00000001419C59B0(1);
    pArg1->n198 = 0;
    sub_0000000143EDEF60(pArg1, pArg2);
}
