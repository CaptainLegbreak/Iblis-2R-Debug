// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144AC3130;
struct Object_144AC3130_1;
struct Object_144AC3130_2;
struct Object_144AC3130_3;
struct Object_144AC3130_4;
struct Object_144AC3130_5;
struct Object_144AC3130_5
{
    char _unk0x00[0x18];
};
struct Object_144AC3130_4
{
    char _unk0x00[0x10];
};
struct Object_144AC3130_3
{
    char _unk0x00[0x10];
};
struct Object_144AC3130_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void* Slot8();
};
struct Object_144AC3130_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144AC3130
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
    virtual int Slot9();
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A2F5D0(void*, void*);   // 0x0000000144A2F5D0
void* sub_0000000144A2F7D0(void*, void*);   // 0x0000000144A2F7D0
void* sub_0000000144A30EC0(void*, void*, void*);   // 0x0000000144A30EC0
void* sub_0000000144A310C0(void*, void*, void*);   // 0x0000000144A310C0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144AC7F90(int);   // 0x0000000144AC7F90
void* sub_0000000144ACBA40(void*, void*);   // 0x0000000144ACBA40
void* sub_0000000144ACCFD0(void*, void*, void*);   // 0x0000000144ACCFD0
void* sub_0000000144AD2EF0(void*);   // 0x0000000144AD2EF0
bool sub_00000001456913A0(void*, void*, int);   // 0x00000001456913A0

// 0x0000000144AC3130
bool sub_0000000144AC3130(Object_144AC3130_1* pArg1, void* pArg2)
{
    Object_144AC3130* pLocal1 = (Object_144AC3130*)sub_0000000144AD2EF0(&pArg1->n10);
    int nLocal2 = pLocal1->Slot9();
    Object_144AC3130_2* pLocal3 = (Object_144AC3130_2*)sub_0000000144AD2EF0(&pArg1->n10);
    void* pLocal4 = pLocal3->Slot8();
    if (!sub_00000001456913A0(pArg2, pLocal4, nLocal2))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
            {
                void* pLocal5 = sub_0000000144AC7F90(0);
                int nLocal6 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal7;
                sub_0000000144ABE670(&tLocal7, nLocal6, pLocal5, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 0x531);
                Object_144AC3130_3 tLocal8;
                void* pLocal9 = sub_0000000144A2F7D0(&tLocal7, sub_0000000144A310C0(&tLocal8, (void*)"event", (void*)"rpc_message_decoder_failed"));
                Object_144AC3130_4 tLocal10;
                void* pLocal11 = sub_0000000144A30EC0(&tLocal10, (void*)"class", (void*)"rpc::Connection");
                void* pLocal12 = sub_0000000144A2F5D0(pLocal9, pLocal11);
                Object_144AC3130_5 tLocal13;
                void* pLocal14 = sub_0000000144ACCFD0(&tLocal13, (void*)"method", (void*)"GetReceivedMessage");
                sub_0000000144ACBA40(pLocal12, pLocal14);
                sub_0000000144ABE810(&tLocal7);
            }
        } while (0);
        return false;
    }
    return true;
}
