// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140F536C0;
struct Object_140F82ED0;
struct Object_140F6FAD0;
struct Object_140F6FAD0_1;
struct Object_140F6FAD0_2;
struct Object_140F6FAD0_3;
struct Object_140F6FAD0_4;
struct Object_140F6FAD0_4;
struct Object_140F6FAD0_6;
struct Object_140F6FAD0_7;
struct Object_140F6FAD0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_140F6FAD0_1
{
    long long _unk0x00[17];
};
struct Object_140F6FAD0_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x8F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x87];
    unsigned char n148;                 // 0x148
    char _unk0x149[0x87];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x8F];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x8F];
    unsigned char n2F0;                 // 0x2F0
    char _unk0x2F1[0x87];
    unsigned char n378;                 // 0x378
    char _unk0x379[0x87];
    unsigned char n400;                 // 0x400
    char _unk0x401[0x8F];
    unsigned char n490;                 // 0x490
    char _unk0x491[0x8F];
    unsigned char n520;                 // 0x520
    char _unk0x521[0x87];
    unsigned char n5A8;                 // 0x5A8
    char _unk0x5A9[0x87];
    unsigned char n630;                 // 0x630
    char _unk0x631[0x8F];
    unsigned char n6C0;                 // 0x6C0
    char _unk0x6C1[0x8F];
    unsigned char n750;                 // 0x750
    char _unk0x751[0x87];
    unsigned char n7D8;                 // 0x7D8
    char _unk0x7D9[0x87];
    unsigned char n860;                 // 0x860
    char _unk0x861[0x8F];
};
struct Object_140F6FAD0_3
{
    char _unk0x00[0x122];
    unsigned short n122;                // 0x122
};
struct Object_140F6FAD0_4
{
    long long _unk0x00[2];
};
struct Object_140F6FAD0_6
{
    void* p00;                          // 0x00
};
struct Object_140F6FAD0_7
{
    void* _unk0x00[2];
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001403F64A0(void*);   // 0x00000001403F64A0
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000140787B80(void*);   // 0x0000000140787B80
int sub_0000000140F4E1C0();   // 0x0000000140F4E1C0
void* sub_0000000140F51C10(void*, int);   // 0x0000000140F51C10
void sub_0000000140F536C0(Object_140F536C0*);   // 0x0000000140F536C0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void sub_0000000140F720B0(void*, void*);   // 0x0000000140F720B0
void sub_0000000140F75770(void*);   // 0x0000000140F75770
void* sub_0000000140F7A300(void*, void*);   // 0x0000000140F7A300
void* sub_0000000140F7F680(void*, void*);   // 0x0000000140F7F680
void* sub_0000000140F82ED0(Object_140F82ED0*);   // 0x0000000140F82ED0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here

// 0x0000000140F6FAD0
void sub_0000000140F6FAD0(void* pArg1, Object_140F6FAD0* pArg2)
{
    switch ((long long)sub_0000000140699710(&pArg2->n88))
    {
        Object_140F6FAD0_2 tLocal2;
    case 2934182933597636358:
    {
            char aLocal1[144];
        *(Object_140F6FAD0_1*)(&tLocal2.nC0) = *(Object_140F6FAD0_1*)sub_000000014035B680_Arg(aLocal1, (void*)"OpenPanel", (void*)9);
            char aLocal3[144];
        *(Object_140F6FAD0_1*)(&tLocal2.n148) = *(Object_140F6FAD0_1*)sub_000000014035B680_Arg(aLocal3, (void*)"PanelManager", (void*)12);
        *(Object_140F6FAD0_1*)(&tLocal2.n1D0) = *(Object_140F6FAD0_1*)(&tLocal2.nC0);
        *(Object_140F6FAD0_1*)(&tLocal2.n260) = *(Object_140F6FAD0_1*)(&tLocal2.n148);
            char aLocal5[288];
        void* pLocal4 = sub_0000000140355A80((Object_140355A80*)aLocal5, (Object_140355A80_3*)(&tLocal2.n260), (Object_140355A80_4*)(&tLocal2.n1D0));
        UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"CinematicsModal"));
        sub_0000000140356B90((Object_140356B90*)aLocal5);
        return;
    }
    case 1724037792774413988:
    {
        unsigned char nLocal6 = g_000000014A890FD4 != 1 && g_000000014A890FD4 != 3 ? false : true;
        if (nLocal6)
        {
            Object_140F6FAD0_3* pLocal7 = (Object_140F6FAD0_3*)sub_0000000140F53D60();
            if (pLocal7->n122 & 128)
            {
                    char aLocal8[144];
                *(Object_140F6FAD0_1*)(&tLocal2.n2F0) = *(Object_140F6FAD0_1*)sub_000000014035B680_Arg(aLocal8, (void*)"OpenPanel", (void*)9);
                    char aLocal9[144];
                *(Object_140F6FAD0_1*)(&tLocal2.n378) = *(Object_140F6FAD0_1*)sub_000000014035B680_Arg(aLocal9, (void*)"PanelManager", (void*)12);
                *(Object_140F6FAD0_1*)(&tLocal2.n400) = *(Object_140F6FAD0_1*)(&tLocal2.n2F0);
                *(Object_140F6FAD0_1*)(&tLocal2.n490) = *(Object_140F6FAD0_1*)(&tLocal2.n378);
                    char aLocal11[288];
                void* pLocal10 = sub_0000000140355A80((Object_140355A80*)aLocal11, (Object_140355A80_3*)(&tLocal2.n490), (Object_140355A80_4*)(&tLocal2.n400));
                UISystem::Broadcast(sub_0000000140390D80(pLocal10, (void*)"RenameCharacterModal"));
                sub_0000000140356B90((Object_140356B90*)aLocal11);
                return;
            }
        }
        if (g_000000014A890FD4 == 1)
        {
                Object_140F6FAD0_4 tLocal13;
                char aLocal12[32];
            tLocal13 = *(Object_140F6FAD0_4*)sub_0000000140F82ED0((Object_140F82ED0*)sub_0000000140F51C10(aLocal12, 0));
            sub_0000000140F536C0((Object_140F536C0*)(&tLocal13));
            sub_0000000140787B80(aLocal12);
                char aLocal14[144];
            *(Object_140F6FAD0_1*)(&tLocal2.n520) = *(Object_140F6FAD0_1*)sub_000000014035B680_Arg(aLocal14, (void*)"UnloadPanel", (void*)11);
                char aLocal15[144];
            *(Object_140F6FAD0_1*)(&tLocal2.n5A8) = *(Object_140F6FAD0_1*)sub_000000014035B680_Arg(aLocal15, (void*)"PanelManager", (void*)12);
            *(Object_140F6FAD0_1*)(&tLocal2.n630) = *(Object_140F6FAD0_1*)(&tLocal2.n520);
            *(Object_140F6FAD0_1*)(&tLocal2.n6C0) = *(Object_140F6FAD0_1*)(&tLocal2.n5A8);
                char aLocal17[288];
            void* pLocal16 = sub_0000000140355A80((Object_140355A80*)aLocal17, (Object_140355A80_3*)(&tLocal2.n6C0), (Object_140355A80_4*)(&tLocal2.n630));
            UISystem::Broadcast(sub_0000000140390D80(pLocal16, (void*)"MainMenuPanel"));
            sub_0000000140356B90((Object_140356B90*)aLocal17);
                char aLocal18[144];
            *(Object_140F6FAD0_1*)(&tLocal2.n750) = *(Object_140F6FAD0_1*)sub_000000014035B680_Arg(aLocal18, (void*)"OpenExclusivePanel", (void*)18);
                char aLocal19[144];
            *(Object_140F6FAD0_1*)(&tLocal2.n7D8) = *(Object_140F6FAD0_1*)sub_000000014035B680_Arg(aLocal19, (void*)"PanelManager", (void*)12);
            *(Object_140F6FAD0_1*)(&tLocal2.n860) = *(Object_140F6FAD0_1*)(&tLocal2.n750);
            *(Object_140F6FAD0_1*)(&tLocal2.n30) = *(Object_140F6FAD0_1*)(&tLocal2.n7D8);
                char aLocal21[288];
            void* pLocal20 = sub_0000000140355A80((Object_140355A80*)aLocal21, (Object_140355A80_3*)(&tLocal2.n30), (Object_140355A80_4*)(&tLocal2.n860));
            UISystem::Broadcast(sub_0000000140390D80(pLocal20, (void*)"LobbyBackgroundPanel"));
            sub_0000000140356B90((Object_140356B90*)aLocal21);
        }
        break;
    }
    case 2498350456027661876:
        sub_0000000140F4E1C0();
        return;
    case 6557133661778625019:
    {
        sub_0000000140F720B0(pArg1, pArg2);
        if (g_000000014A890FD4 == 1 && !sub_0000000143C5C640())
        {
            void* pLocal22 = &tLocal2;
                Object_140F6FAD0_7 tLocal23;
            sub_00000001403F64A0(sub_0000000140F7A300(pLocal22, ((Object_140F6FAD0_6*)sub_0000000140F7F680(&tLocal23, pArg1))->p00));
            return;
        }
        sub_0000000140F75770(pArg1);
    }
    }
}
