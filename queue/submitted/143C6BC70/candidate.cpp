// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6BC70;
struct Object_143C6BC70_1;
struct Object_143C6BC70_2;
struct Object_143C6BC70_2
{
    void* _unk0x00[2];
};
struct Object_143C6BC70_1
{
    void* _unk0x00[2];
};
struct Object_143C6BC70
{
    void* _unk0x00[2];
};

extern char g_000000014B12E560[];   // 0x000000014B12E560
extern char g_000000014B12E640[];   // 0x000000014B12E640
extern char g_000000014B12E718[];   // 0x000000014B12E718
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0

// 0x0000000143C6BC70
bool sub_0000000143C6BC70(void* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    Object_143C6BC70 tLocal2;
    Object_143C6BC70* pLocal3;
    if (sub_00000001403BD260(pArg2, (void*)"Lobby") || sub_00000001403BD260(pArg2, sub_0000000140F44630((pLocal3 = &tLocal2, sub_0000000140384160_Arg(pLocal3, (void*)"LobbyButton")))))
    {
        bLocal1 = true;
        sub_00000001415C2CC0(pArg3, g_000000014B12E640);
    }
    else
    {
        Object_143C6BC70_1 tLocal4;
        Object_143C6BC70_1* pLocal5;
        if (sub_00000001403BD260(pArg2, (void*)"Game Chat") || sub_00000001403BD260(pArg2, sub_0000000140F44630((pLocal5 = &tLocal4, sub_0000000140384160_Arg(pLocal5, (void*)"GameChat")))))
        {
            bLocal1 = true;
            sub_00000001415C2CC0(pArg3, g_000000014B12E560);
        }
        else
        {
            Object_143C6BC70_2 tLocal6;
            Object_143C6BC70_2* pLocal7;
            if (sub_00000001403BD260(pArg2, (void*)"Trade") || sub_00000001403BD260(pArg2, sub_0000000140F44630((pLocal7 = &tLocal6, sub_0000000140384160_Arg(pLocal7, (void*)"TradeChat")))))
            {
                bLocal1 = true;
                sub_00000001415C2CC0(pArg3, g_000000014B12E718);
            }
        }
    }
    return bLocal1;
}
