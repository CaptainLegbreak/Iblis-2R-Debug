// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1452031E0;
struct Object_1452031E0_1;
struct Object_1452031E0_2;
struct Object_1452031E0_2
{
    virtual void Slot0();
    virtual void Slot1(int);
};
struct Object_1452031E0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    void* p68;                              // 0x68
    char _unk0x70[0x8];
    void* p78;                              // 0x78
};
struct Object_1452031E0
{
    Object_1452031E0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
void Trap();   // 0x00000001450398C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
unsigned long long sub_0000000145202290(void*);   // 0x0000000145202290
// iblis: differs eight bytes of the result are used here
void* sub_0000000145202FC0(void*, void*);   // 0x0000000145202FC0
void sub_0000000145203580(void*, void*, void*);   // 0x0000000145203580

// 0x00000001452031E0
void sub_00000001452031E0(Object_1452031E0* pArg1)
{
    if (!pArg1->p00->p78)
        Trap();
    pArg1->p00->p78 = nullptr;
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\igr_helper.cpp", 139);
        sub_00000001403BD1A0(&tLocal1.n68, (void*)"GetIgrAccountWebToken timed out");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    void* pLocal2 = &pArg1->n08;
    Buffer tLocal3;
    InlineString16(&tLocal3);
    sub_0000000145203580(pLocal2, sub_0000000143C60060(5, 23), &tLocal3);
    FreeBuffer(tLocal3);
    Object_1452031E0_2* pLocal4 = (Object_1452031E0_2*)sub_0000000145202290(pArg1->p00->p68);
    pLocal4->Slot1(0);
    sub_0000000145202FC0(&pArg1->p00->n40, nullptr);
}
