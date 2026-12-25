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
void* FreeBuffer(Buffer&);   // 0x0000000140335510
// iblis: differs the result is used here
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_0000000145296DF0(void*);   // 0x0000000145296DF0
void* sub_0000000145312380(void*, void*, void*);   // 0x0000000145312380
int sub_00000001453264F0(void*);   // 0x00000001453264F0

// 0x0000000145296C30
void* sub_0000000145296C30(void* pArg1)
{
    void* pLocal1 = sub_0000000145296DF0(pArg1);
    if (sub_00000001403975D0(pLocal1))
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal2;
            sub_0000000145127D70(&tLocal2, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\app_agent_impl.cpp", 438);
            sub_00000001403BD1A0(&tLocal2.n68, (void*)"Failed to launch agent, can't locate agent");
            sub_0000000145127F90((Object_145127F90*)(&tLocal2));
        }
        return sub_0000000143C60060(10, 3);
    }
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"Agent.exe", (unsigned long long)sub_0000000140335370(&nLocal4));
    Buffer tLocal5;
    sub_0000000145312380(&tLocal5, pLocal1, &tLocal3);
    FreeBuffer(tLocal3);
    void* pLocal6;
    void* pLocal7;
    switch (sub_00000001453264F0(&tLocal5))
    {
    case 0:
        pLocal7 = nullptr;
        FreeBuffer(tLocal5);
        return pLocal7;
    case 1:
        pLocal6 = sub_0000000143C60060(10, 7);
        FreeBuffer(tLocal5);
        return pLocal6;
    }
    void* pLocal8 = sub_0000000143C60060(10, 3);
    FreeBuffer(tLocal5);
    return pLocal8;
    return FreeBuffer(tLocal5);
}
