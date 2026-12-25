// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DDD730;
struct Object_143DDD730_1;
struct sub_0000000140FC3E90_Object;
struct Object_143DDD730_1
{
    void* _unk0x00[2];
};
struct Object_143DDD730
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x134];
    unsigned char n140;                     // 0x140
};
struct sub_0000000140FC3E90_Object
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};

extern char g_000000014B7A2F80[];   // 0x000000014B7A2F80
void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_00000001405D8B10(void*, void*);   // 0x00000001405D8B10
void* sub_00000001405D9D00(void*, void*);   // 0x00000001405D9D00
sub_0000000140FC3E90_Object* sub_0000000140FC3E90();   // 0x0000000140FC3E90
void sub_0000000143C63640(void*);   // 0x0000000143C63640
void sub_0000000143DDE160(void*);   // 0x0000000143DDE160
void sub_0000000143DDE210(void*, void*);   // 0x0000000143DDE210

// 0x0000000143DDD730
void sub_0000000143DDD730(Object_143DDD730* pArg1, void* pArg2)
{
    sub_0000000143DDE210(pArg1, pArg2);
    Object_143DDD730_1 tLocal1;
    sub_00000001405D8B10(&tLocal1, nullptr);
    sub_00000001405D9D00(&pArg1->n140, &tLocal1);
    sub_000000014055D760(&tLocal1);
    sub_0000000143C63640(g_000000014B7A2F80);
    if (pArg1->n08 == 1)
    {
        sub_0000000140FC3E90_Object* pLocal2 = sub_0000000140FC3E90();
        pLocal2->Slot3();
        pArg1->n08 = 3;
    }
    else
    {
        sub_0000000140FC3E90_Object* pLocal3 = sub_0000000140FC3E90();
        pLocal3->Slot2();
        pArg1->n08 = 3;
    }
    sub_0000000143DDE160(pArg1);
}
