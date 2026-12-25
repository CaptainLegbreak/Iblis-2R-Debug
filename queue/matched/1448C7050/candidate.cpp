// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C7050;
struct Object_1448C7050_1;
struct Object_1448C7050_2;
struct Object_1448C7050_3;
struct Object_144938900_Arg3;
struct Object_144938900_Arg3
{
    char _unk0x00[0x18];
};
struct Object_1448C7050_3
{
    void* _unk0x00[3];
};
struct Object_1448C7050_2
{
    void* _unk0x00[3];
};
struct Object_1448C7050_1
{
    void* _unk0x00[3];
};
struct Object_1448C7050
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x4AF];
    unsigned char n590;                     // 0x590
    char _unk0x591[0x1F];
    unsigned char n5B0;                     // 0x5B0
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_000000014490CAA0(void*, void*);   // 0x000000014490CAA0
void sub_00000001449164F0(void*, void*, int);   // 0x00000001449164F0
void* sub_000000014492F420(void*);   // 0x000000014492F420
void* sub_00000001449315F0(void*, void*);   // 0x00000001449315F0
void* sub_0000000144938900(void*, void*, Object_144938900_Arg3);   // 0x0000000144938900
void* sub_000000014493A7F0(void*, void*, void*);   // 0x000000014493A7F0
bool sub_000000014493A990(void*);   // 0x000000014493A990
int sub_000000014493EE10(void*);   // 0x000000014493EE10

// 0x00000001448C7050
void sub_00000001448C7050(Object_1448C7050* pArg1, void* pArg2)
{
    if (!sub_000000014493A990(pArg2))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 0x6D9, (char const*)"CChannelHandler::ChannelRemovedHandler notification missing channel id.");
        return;
    }
    void* pLocal1 = &pArg1->nE0;
    int nLocal2 = sub_000000014493EE10(pArg2);
    void* pLocal3 = sub_000000014492F420(pArg2);
    sub_00000001449164F0(pLocal1, pLocal3, nLocal2);
    void* pLocal4;
    sub_0000000141062730(&pLocal4, &pArg1->n5B0);
    void* pLocal5 = &pArg1->n590;
    Object_1448C7050_1 tLocal6;
    sub_000000014493A7F0(pLocal5, &tLocal6, sub_000000014492F420(pArg2));
    void* pLocal7 = &pArg1->n590;
    Object_1448C7050_2 tLocal8;
    if (sub_000000014490CAA0(&tLocal6, sub_00000001449315F0(pLocal7, &tLocal8)))
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 0x6E7, (char const*)"CChannelHandler::ChannelRemovedHandler channel not found.");
        sub_0000000141066960(&pLocal4);
        return;
    }
    void* pLocal9 = &pArg1->n590;
    Object_1448C7050_1 tLocal10;
    tLocal10 = tLocal6;
    Object_1448C7050_3 tLocal11;
    sub_0000000144938900(pLocal9, &tLocal11, *(Object_144938900_Arg3*)(&tLocal10));
    sub_0000000141066960(&pLocal4);
}
