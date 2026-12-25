// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD25A0;
struct Object_143DD25A0_1;
struct Object_143DD25A0_2;
struct Object_143DD25A0_3;
struct Object_143DD64C0_Arg3;
struct Object_143DD64C0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_143DD25A0_3
{
    void* _unk0x00[3];
};
struct Object_143DD25A0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143DD25A0_1
{
    void* _unk0x00[3];
};
struct Object_143DD25A0
{
    void* _unk0x00[3];
};

extern char g_000000014B7A1D00[];   // 0x000000014B7A1D00
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143DD47A0(void*, void*);   // 0x0000000143DD47A0
void* sub_0000000143DD4A50(void*);   // 0x0000000143DD4A50
void* sub_0000000143DD4A80(void*);   // 0x0000000143DD4A80
void* sub_0000000143DD6450(void*, void*);   // 0x0000000143DD6450
void* sub_0000000143DD64C0(void*, void*, Object_143DD64C0_Arg3);   // 0x0000000143DD64C0
void* sub_0000000143DD66D0(void*, void*, void*);   // 0x0000000143DD66D0

// 0x0000000143DD25A0
int sub_0000000143DD25A0(void* pArg1)
{
    int nLocal1 = 2;
    Object_143DD25A0 tLocal2;
    sub_0000000143DD66D0(g_000000014B7A1D00, &tLocal2, &pArg1);
    Object_143DD25A0* pLocal3 = &tLocal2;
    Object_143DD25A0_1 tLocal4;
    if (sub_0000000143DD47A0(pLocal3, sub_0000000143DD6450(g_000000014B7A1D00, &tLocal4)))
    {
        LogWrite((char const*)"DependencySystem", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\DependencySystem.cpp", 314, (char const*)"Remove Dependency Object %s", sub_000000014033DC20(sub_0000000143DD4A80(&((Object_143DD25A0_2*)sub_0000000143DD4A50(pLocal3))->n08)));
        Object_143DD25A0 tLocal5;
        tLocal5 = *pLocal3;
        Object_143DD25A0_3 tLocal6;
        sub_0000000143DD64C0(g_000000014B7A1D00, &tLocal6, *(Object_143DD64C0_Arg3*)(&tLocal5));
        nLocal1 = 0;
    }
    return nLocal1;
}
