// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_1452EB520;
struct Object_1452EB520_1;
struct Object_1452E9F20;
struct Object_1452E9F20_1;
struct Object_1452E9F20_1;
struct Object_1452E9F20_3;
struct Object_1452E9F20
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_1452E9F20_1
{
    void* _unk0x00[2];
};
struct Object_1452E9F20_3
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_00000001493C6878[];   // 0x00000001493C6878
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void sub_00000001452EA220(void*, void*);   // 0x00000001452EA220
void* sub_00000001452EAC70(void*);   // 0x00000001452EAC70
void* sub_00000001452EAC80(void*);   // 0x00000001452EAC80
void* sub_00000001452EB520(Object_1452EB520*, Object_1452EB520_1**, void*, void*, void*);   // 0x00000001452EB520

// 0x00000001452E9F20
void* sub_00000001452E9F20(Object_1452E9F20* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_00000001493C6878;
    void* pLocal1 = sub_0000000140335550((void*)72, &pArg1->n10);
    Object_1452E9F20_1 tLocal2;
    tLocal2 = *(Object_1452E9F20_1*)sub_00000001452EAC80(pArg5);
    Object_1452E9F20_3 tLocal3;
    sub_00000001452EA220(&tLocal3, &tLocal2);
    void* pLocal4 = sub_00000001452EAC70(pArg4);
    void* pLocal5 = sub_00000001403BE2C0(pArg3);
    void* pLocal6 = sub_0000000144FF1D60(pArg2);
    sub_00000001452EB520((Object_1452EB520*)pLocal1, (Object_1452EB520_1**)pLocal6, pLocal5, pLocal4, &tLocal3);
    ((sub_0000000140064930_Slot*)(&tLocal3))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    return pArg1;
}
