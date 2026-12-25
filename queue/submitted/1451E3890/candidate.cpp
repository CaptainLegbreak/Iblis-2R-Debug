// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404778F0;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451E3890;
struct Object_1451E3890_1;
struct Object_1451E3890_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
};
struct Object_1451E3890
{
    char _unk0x00[0x60];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001404778F0(Object_1404778F0*, void*);   // 0x00000001404778F0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_000000014514C810(void*);   // 0x000000014514C810
void* sub_00000001451E4EC0(void*, void*);   // 0x00000001451E4EC0
bool sub_00000001451EDA90(void*, void*);   // 0x00000001451EDA90
void* sub_00000001451EE3D0(void*);   // 0x00000001451EE3D0
void* sub_00000001451EE470(void*);   // 0x00000001451EE470
void* sub_00000001451F4A40(void*);   // 0x00000001451F4A40
void* sub_00000001451F4A60(void*, void*);   // 0x00000001451F4A60
void* sub_00000001451F5CF0(void*, void*);   // 0x00000001451F5CF0
void* sub_00000001451F8020(void*);   // 0x00000001451F8020
void* sub_00000001451F82C0(void*);   // 0x00000001451F82C0
int sub_00000001451F95F0(void*);   // 0x00000001451F95F0
void* sub_00000001451F9BC0(void*);   // 0x00000001451F9BC0
bool sub_00000001456913A0(void*, void*, int);   // 0x00000001456913A0
void* sub_00000001458442A0(void*);   // 0x00000001458442A0
void sub_0000000145844300(void*);   // 0x0000000145844300

// 0x00000001451E3890
void sub_00000001451E3890(Object_1451E3890_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1451E3890 tLocal1;
    sub_00000001458442A0(&tLocal1);
    if (sub_00000001456913A0(&tLocal1, pArg2, (int)pArg3))
    {
        sub_000000014514C810(&pArg1->n58);
        Erase(&pArg1->n08, sub_00000001451F82C0(&tLocal1));
        pArg1->n00 = sub_00000001451F95F0(&tLocal1);
        void* pLocal2 = sub_00000001451F4A40(&tLocal1);
        void* pLocal3;
        sub_00000001451F4A60(pLocal2, &pLocal3);
        void* pLocal4;
        sub_00000001451F5CF0(pLocal2, &pLocal4);
        for (; sub_00000001451EDA90(&pLocal3, &pLocal4); sub_00000001451EE470(&pLocal3))
        {
            void* pLocal5 = sub_00000001451EE3D0(&pLocal3);
            void* pLocal6 = sub_00000001451F9BC0(pLocal5);
            Object_1404778F0* pLocal7 = (Object_1404778F0*)(&pArg1->n58);
            Erase(sub_00000001404778F0(pLocal7, sub_00000001451F8020(pLocal5)), pLocal6);
        }
    }
    else if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
    {
        Object_145127D70 tLocal8;
        sub_0000000145127D70(&tLocal8, g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 85);
        sub_00000001403BD1A0(&tLocal8.n68, (void*)"Failed to get upnp service info from buffer");
        sub_0000000145127F90((Object_145127F90*)(&tLocal8));
    }
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
    {
        Object_145127D70 tLocal9;
        sub_0000000145127D70(&tLocal9, g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 88);
        sub_00000001403BD1A0(sub_00000001451E4EC0(sub_00000001403BD1A0(&tLocal9.n68, (void*)"UPNP: Buffer to Proto ("), &tLocal1), (void*)")");
        sub_0000000145127F90((Object_145127F90*)(&tLocal9));
    }
    sub_0000000145844300(&tLocal1);
}
