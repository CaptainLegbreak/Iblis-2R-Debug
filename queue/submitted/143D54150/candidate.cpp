// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143D54150;
struct Object_143D54150
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014B79E4A8[];   // 0x000000014B79E4A8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001403814D0(void*, char const*, ...);   // 0x00000001403814D0
bool sub_0000000142CA2EA0(void*, void*);   // 0x0000000142CA2EA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143D6D110(void*);   // 0x0000000143D6D110
void* sub_0000000143D79340(void*, void*);   // 0x0000000143D79340
void* sub_0000000143D7A700(void*, void*, void*);   // 0x0000000143D7A700

// 0x0000000143D54150
void sub_0000000143D54150(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned int* pArg5)
{
    if (*pArg5 == 0)
    {
        void* pLocal1 = sub_000000014033DC20(pArg4);
        void* pLocal2 = sub_000000014033DC20(pArg3);
        LogWrite((char const*)"BGSChannelService", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSChannelService.cpp", 0x582, (char const*)pArg1, pLocal2, pLocal1);
        return;
    }
    unsigned int nLocal3 = *pArg5;
    if (*pArg5 >= 0xBB8 && *pArg5 <= 0xBDA)
        nLocal3 = 0xBB8;
    Buffer tLocal4;
    InlineString16(&tLocal4);
    void* pLocal5 = sub_000000014033DC20(pArg4);
    void* pLocal6 = sub_000000014033DC20(pArg3);
    sub_00000001403814D0(&tLocal4, (char const*)pArg2, pLocal6, pLocal5);
    void* pLocal7;
    sub_0000000143D7A700(g_000000014B79E4A8, &pLocal7, &nLocal3);
    void* pLocal8;
    if (sub_0000000142CA2EA0(&pLocal7, sub_0000000143D79340(g_000000014B79E4A8, &pLocal8)))
    {
        unsigned int nLocal9 = *pArg5;
        void* pLocal10 = sub_000000014033DC20(&((Object_143D54150*)sub_0000000143D6D110(&pLocal7))->n08);
        void* pLocal11 = sub_000000014033DC20(&tLocal4);
        LogWrite((char const*)"BGSChannelService", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSChannelService.cpp", 0x591, (char const*)"%s %s[Code: %d]", pLocal11, pLocal10, nLocal9);
    }
    else
    {
        unsigned int nLocal12 = *pArg5;
        void* pLocal13 = sub_000000014033DC20(&tLocal4);
        LogWrite((char const*)"BGSChannelService", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSChannelService.cpp", 0x595, (char const*)"%s due to uncategorized error %d.", pLocal13, nLocal12);
    }
    FreeBuffer(tLocal4);
}
