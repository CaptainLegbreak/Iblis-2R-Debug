// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144ADDCF0;
struct Object_144ADDCF0_1;
struct Object_144ADDCF0_2;
struct Object_144ADDCF0_3;
struct Object_144ADDCF0_3
{
    char _unk0x00[0x10];
};
struct Object_144ADDCF0_2
{
    char _unk0x00[0x10];
};
struct Object_144ADDCF0_1
{
    char _unk0x00[0x10];
};
struct Object_144ADDCF0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2(int);
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A2F690(void*, void*);   // 0x0000000144A2F690
void* sub_0000000144A2FBD0(void*, void*);   // 0x0000000144A2FBD0
void* sub_0000000144A2FD10(void*, void*);   // 0x0000000144A2FD10
void* sub_0000000144A30F80(void*, void*, void*);   // 0x0000000144A30F80
void* sub_0000000144A314C0(void*, void*, void*);   // 0x0000000144A314C0
void* sub_0000000144A31600(void*, void*, void*);   // 0x0000000144A31600
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
int sub_0000000144AC28E0(void*, void*, void*);   // 0x0000000144AC28E0
void* sub_0000000144ADE650(int);   // 0x0000000144ADE650

// 0x0000000144ADDCF0
int sub_0000000144ADDCF0(Object_144ADDCF0* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1->Slot2(nArg2);
    if (!pLocal1)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144ADE650(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal2 = sub_0000000144ADE650(0);
                int nLocal3 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal4;
                sub_0000000144ABE670(&tLocal4, nLocal3, pLocal2, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection_manager.cpp", 237);
                Object_144ADDCF0_1 tLocal5;
                void* pLocal6 = sub_0000000144A2F690(&tLocal4, sub_0000000144A30F80(&tLocal5, (void*)"event", (void*)"invalid_connection_id"));
                Object_144ADDCF0_2 tLocal7;
                void* pLocal8 = sub_0000000144A314C0(&tLocal7, (void*)"method", (void*)"SendResponse");
                void* pLocal9 = sub_0000000144A2FBD0(pLocal6, pLocal8);
                Object_144ADDCF0_3 tLocal10;
                void* pLocal11 = sub_0000000144A31600(&tLocal10, (void*)"connection_id", &nArg2);
                sub_0000000144A2FD10(pLocal9, pLocal11);
                sub_0000000144ABE810(&tLocal4);
            }
        } while (0);
        return 7;
    }
    return sub_0000000144AC28E0(pLocal1, pArg3, pArg4);
}
