// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E01ED0;
struct Object_143E01ED0_1;
struct Object_143E01ED0_2;
struct Object_143E01ED0_3;
struct Object_143E03750;
struct Object_143E03770;
struct Object_143E03790;
struct Object_143E01ED0_3
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    bool b90;                               // 0x90
    char _unk0x91[0x3];
    int n94;                                // 0x94
    bool b98;                               // 0x98
    unsigned char n99;                      // 0x99
    bool b9A;                               // 0x9A
    char _unk0x9B[0x5];
    unsigned char nA0;                      // 0xA0
};
struct Object_143E01ED0_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_143E01ED0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143E01ED0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
};

void* Erase(void*, void*);   // 0x00000001403BFE60
unsigned char sub_0000000140506FA0(unsigned char);   // 0x0000000140506FA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0
void* sub_0000000143E03710(void*);   // 0x0000000143E03710
int sub_0000000143E03730(void*);   // 0x0000000143E03730
bool sub_0000000143E03750(Object_143E03750*);   // 0x0000000143E03750
bool sub_0000000143E03770(Object_143E03770*);   // 0x0000000143E03770
bool sub_0000000143E03790(Object_143E03790*);   // 0x0000000143E03790
int sub_0000000143E037B0(void*);   // 0x0000000143E037B0
int sub_0000000143E037D0(void*);   // 0x0000000143E037D0
void* sub_0000000143E037F0(void*);   // 0x0000000143E037F0
void* sub_0000000143E03810(void*);   // 0x0000000143E03810
void* sub_0000000143E03830(void*);   // 0x0000000143E03830
int sub_0000000143E03850(void*);   // 0x0000000143E03850

// 0x0000000143E01ED0
void sub_0000000143E01ED0(Object_143E01ED0* pArg1, void* pArg2, void* pArg3, Object_143E03790* pArg4)
{
    ((Object_143E01ED0_1*)sub_0000000143DEA230(&pArg1->n40))->p10 = pArg2;
    ((Object_143E01ED0_2*)sub_0000000143DEA230(&pArg1->n40))->p18 = pArg3;
    Object_143E01ED0_3* pLocal1 = (Object_143E01ED0_3*)sub_0000000143DEA3C0(&pArg1->n40);
    if (pLocal1 && !pArg2)
    {
        pLocal1->p30 = sub_0000000143E03710(pArg4);
        Erase(&pLocal1->n38, sub_0000000143E037F0(pArg4));
        Erase(&pLocal1->n60, sub_0000000143E03810(pArg4));
        pLocal1->n88 = sub_0000000143E037D0(pArg4);
        pLocal1->n8C = sub_0000000143E037B0(pArg4);
        pLocal1->b90 = sub_0000000143E03790(pArg4);
        pLocal1->n94 = sub_0000000143E03730(pArg4);
        pLocal1->b98 = sub_0000000143E03770((Object_143E03770*)pArg4);
        pLocal1->n99 = sub_0000000140506FA0(sub_0000000143E03850(pArg4));
        pLocal1->b9A = sub_0000000143E03750((Object_143E03750*)pArg4);
        Erase(&pLocal1->nA0, sub_0000000143E03830(pArg4));
    }
    else
        LogWrite((char const*)"FriendInfoRequest", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\FriendInfoRequest.cpp", 38, (char const*)"D2BackendServices: NetworkStateRequest: Friend Info: Could not reinterpret request result. Was TriggerInternal called?");
    pArg1->n18 = 3;
}
