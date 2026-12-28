// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143532FA0;
struct Object_143549A30;
struct Object_143549A30_1;
struct Object_143549A30_2;
struct Object_143549A30_3;
struct Object_143549A30_4;
struct Object_143549A30_5;
struct Object_143549A30_6;
struct Object_143549A30_7;
struct Object_143549A30_8;
struct Object_143549CB0;
struct Object_143549CB0_2;
struct Object_143549A30_8
{
    void* _unk0x00[2];
};
struct Object_143549A30_7
{
    char _unk0x00[0x28];
    Object_143549A30_3* p28;                // 0x28
};
struct Object_143549A30_6
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_143549A30_5
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_143549A30_4
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_143549A30_3
{
    void* _unk0x00[1];
    bool b08;                               // 0x08
    char _unk0x09;
    short _unk0x0A;
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_143549A30_2
{
    void* _unk0x00[2];
};
struct Object_143549A30_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3();
};
struct Object_143549A30
{
    void* _unk0x00[2];
};

void* sub_000000014352FBF0(void*);   // 0x000000014352FBF0
void* sub_0000000143530520(void*, void*);   // 0x0000000143530520
void sub_0000000143531030(void*);   // 0x0000000143531030
bool sub_00000001435315B0(void*);   // 0x00000001435315B0
void* sub_0000000143531870(void*);   // 0x0000000143531870
bool sub_0000000143532FA0(Object_143532FA0*);   // 0x0000000143532FA0
void* sub_00000001435331D0(void*, void*, void*);   // 0x00000001435331D0
void sub_0000000143549C20(void*, void*);   // 0x0000000143549C20
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143549CB0(Object_143549CB0*, Object_143549CB0_2*, void*);   // 0x0000000143549CB0
bool sub_000000014354A570(void*);   // 0x000000014354A570
bool bcCreateSyncEvent(void*, unsigned char, unsigned char);   // 0x00000001437AC900
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001437AC980(void*);   // 0x00000001437AC980
void sub_00000001437ACA90(void*);   // 0x00000001437ACA90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143549A30
bool sub_0000000143549A30(void* pArg1, void* pArg2, int* pArg3)
{
    Object_143549A30 tLocal1;
    sub_00000001435331D0(pArg1, &tLocal1, pArg2);
    if (!sub_00000001435315B0(&tLocal1))
    {
        unsigned char nLocal2 = 3;
        sub_0000000143531030(&tLocal1);
        return *(bool*)&nLocal2;
    }
    if (sub_0000000143532FA0((Object_143532FA0*)sub_0000000143531870(&tLocal1)))
    {
        bool bLocal3 = sub_000000014354A570(sub_0000000143531870(&tLocal1));
        if (pArg3)
        {
            Object_143549A30_1* pLocal4 = (Object_143549A30_1*)sub_0000000143531870(&tLocal1);
            *pArg3 = pLocal4->Slot3();
        }
        Object_143549A30_2 tLocal5;
        Object_143549A30_2* pLocal6 = &tLocal5;
        sub_0000000143549C20(pArg1, sub_0000000143530520(pLocal6, sub_000000014352FBF0(&tLocal1)));
        bool bLocal7 = bLocal3;
        sub_0000000143531030(&tLocal1);
        return bLocal7;
    }
    Object_143549A30_3 tLocal8;
    bcCreateSyncEvent(&tLocal8, 0, 0);
    tLocal8.p10 = ((Object_143549A30_4*)sub_0000000143531870(&tLocal1))->p20;
    tLocal8.p18 = ((Object_143549A30_5*)sub_0000000143531870(&tLocal1))->p28;
    ((Object_143549A30_6*)sub_0000000143531870(&tLocal1))->p20 = (void*)sub_0000000143549CB0;
    ((Object_143549A30_7*)sub_0000000143531870(&tLocal1))->p28 = &tLocal8;
    sub_0000000143531030(&tLocal1);
    sub_00000001437ACA90(&tLocal8);
    sub_00000001437AC980(&tLocal8);
    Object_143549A30_8 tLocal9;
    Object_143549A30_8* pLocal10 = &tLocal9;
    sub_0000000143549C20(pArg1, sub_00000001435331D0(pArg1, pLocal10, pArg2));
    if (pArg3)
        *pArg3 = tLocal8.n0C;
    return tLocal8.b08;
}
