// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D0C1C0;
struct Object_143D0C1C0
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};

bool sub_000000014197B870();   // 0x000000014197B870
void sub_000000014197BD80();   // 0x000000014197BD80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C537A0();   // 0x0000000143C537A0
void sub_0000000143D0BE70(void*);   // 0x0000000143D0BE70

// 0x0000000143D0C1C0
void sub_0000000143D0C1C0(Object_143D0C1C0* pArg1)
{
    if (pArg1->n108)
    {
        pArg1->n108 = 0;
        if (sub_000000014197B870())
        {
            LogWrite((char const*)"Sessions", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientSocialGameService.cpp", 272, (char const*)"Ending Game Session.  Leaving platform session.");
            sub_000000014197BD80();
        }
        else
            LogWrite((char const*)"Sessions", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientSocialGameService.cpp", 277, (char const*)"Ending Game Session.  There was no platform session to leave.");
    }
    else
        sub_0000000143C537A0();
    sub_0000000143D0BE70(pArg1);
}
