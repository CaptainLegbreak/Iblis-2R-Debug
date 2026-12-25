// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x8F];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_00000001451F20C0(void*);   // 0x00000001451F20C0
void sub_00000001451F2CF0(void*, void*, void*);   // 0x00000001451F2CF0

// 0x00000001451F2670
void sub_00000001451F2670(void* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    bool bLocal1 = nArg3 == 0;
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
    {
        Object_145127D70 tLocal2;
        sub_0000000145127D70(&tLocal2, g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 342);
        void* pLocal3 = sub_00000001403BD1A0(&tLocal2.n68, (void*)"UPNP service announce onReply - ret: ");
        sub_0000000140A1BFF0(pLocal3, nArg3);
        sub_0000000145127F90((Object_145127F90*)(&tLocal2));
    }
    if (bLocal1)
    {
        Buffer tLocal4;
        unsigned char nLocal5;
        sub_00000001403353E0(&tLocal4, (void const*)pArg6, (unsigned long long)sub_0000000140335370(&nLocal5));
        Buffer tLocal6;
        unsigned char nLocal7;
        sub_00000001403353E0(&tLocal6, (void const*)pArg4, (unsigned long long)sub_0000000140335370(&nLocal7));
        sub_00000001451F2CF0(pArg7, &tLocal6, &tLocal4);
        FreeBuffer(tLocal6);
        FreeBuffer(tLocal4);
        return;
    }
    sub_00000001451F20C0(pArg7);
}
