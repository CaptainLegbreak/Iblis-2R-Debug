// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_14517E720;
struct Object_14517E720_1;
struct Object_14517E720_2;
struct Object_14517E720_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual int Slot2();
};
struct Object_14517E720_1
{
    char _unk0x00[0x18];
};
struct Object_14517E720
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_000000014517B520(void*);   // 0x000000014517B520
bool sub_000000014517BDF0(void*);   // 0x000000014517BDF0
void* sub_000000014517BF30(void*);   // 0x000000014517BF30
void* sub_000000014517BF70(void*);   // 0x000000014517BF70
bool sub_000000014517E8E0(void*);   // 0x000000014517E8E0
void* sub_0000000145180520(void*, void*);   // 0x0000000145180520

// 0x000000014517E720
int sub_000000014517E720(Object_14517E720* pArg1)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tls_socket_adapter.cpp", 330);
        sub_00000001403BD1A0(&tLocal1.n68, (void*)"TLS Events OnConnect()");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    int nLocal2 = 1;
    void* pLocal3 = &pArg1->n18;
    Object_14517E720_1 tLocal4;
    sub_0000000145180520(pLocal3, &tLocal4);
    if (sub_000000014517BDF0(&tLocal4))
    {
        Object_14517E720_2* pLocal5 = (Object_14517E720_2*)sub_000000014517BF30(&tLocal4);
        nLocal2 = pLocal5->Slot2();
    }
    sub_000000014517B520(&tLocal4);
    if (nLocal2 == 0 && !sub_000000014517E8E0(sub_000000014517BF70(&pArg1->n08)))
        nLocal2 = 1;
    return nLocal2;
}
