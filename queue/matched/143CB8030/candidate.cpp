// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_14055F7C0;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};

bool sub_0000000140369580();   // 0x0000000140369580
bool sub_000000014036AEC0();   // 0x000000014036AEC0
void* sub_000000014057C780();   // 0x000000014057C780
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
bool sub_000000014158FA10();   // 0x000000014158FA10
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C64030();   // 0x0000000143C64030
struct Alloc_140335370
{
    Alloc_140335370();   // 0x0000000140335370
};
struct Text_140335510
{
    Text_140335510(const char* szText, const Alloc_140335370& tAlloc = Alloc_140335370());   // 0x00000001403353E0
    ~Text_140335510();   // 0x0000000140335510
    long long a00[5];                   // 0x00
};
struct Channel_1404AAC70
{
    Channel_1404AAC70(void*);   // 0x00000001404AAC70
    Channel_1404AAC70(const Channel_1404AAC70&);
    void* p00;                          // 0x00
    void* _unk0x08[5];
};
struct Shared_1404AAC00
{
    Shared_1404AAC00();   // 0x00000001404AAC00
    Shared_1404AAC00(const Shared_1404AAC00&);
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Chat_1415BA5F0
{
    void sub_00000001415BA7C0(const Text_140335510&, int, unsigned char, Channel_1404AAC70, Shared_1404AAC00, Shared_1404AAC00, Shared_1404AAC00, Shared_1404AAC00, bool);   // 0x00000001415BA7C0
};

// 0x0000000143CB8030
void sub_0000000143CB8030(void* pArg1, int nArg2, unsigned char nArg3, void* pArg4)
{
    if (!pArg4)
    {
        pArg4 = sub_0000000143C64030();
    }
    if (!pArg4)
    {
        LogWrite("\"ClientDiabloCloneService\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientDiabloCloneService.cpp", 91, "SendMessageTierToChat No chat stream!");
        return;
    }
    bool bSkip = sub_0000000140369580() && !nArg3;
    if (bSkip)
    {
        return;
    }
        void* pLocal1 = 0;
        switch (nArg2)
        {
        case 0:
        {
            pLocal1 = StrGetStringByKey(Object_140384160((void*)"DiabloCloneMessageTierOne"));
            break;
        }
        case 1:
        {
            pLocal1 = StrGetStringByKey(Object_140384160((void*)"DiabloCloneMessageTierTwo"));
            break;
        }
        case 2:
        {
            pLocal1 = StrGetStringByKey(Object_140384160((void*)"DiabloCloneMessageTierThree"));
            break;
        }
        case 3:
        {
            pLocal1 = StrGetStringByKey(Object_140384160((void*)"DiabloCloneMessageTierFour"));
            break;
        }
        case 4:
        {
            pLocal1 = StrGetStringByKey(Object_140384160((void*)"DiabloCloneMessageTierFive"));
            break;
        }
        case 5:
        {
            pLocal1 = StrGetStringByKey(Object_140384160((void*)"DiabloCloneSpawnMessage"));
            if (sub_000000014158FA10() && sub_000000014036AEC0() == 2)
            {
                sub_000000014057C780();
            }
            break;
        }
        default:
            LogWrite("\"ClientDiabloCloneService\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientDiabloCloneService.cpp", 130, "SendMessageTierToChat Invalid message tier received!");
            return;
        }
    ((Chat_1415BA5F0*)sub_00000001415BA5F0())->sub_00000001415BA7C0((const char*)pLocal1, 4, 0, Channel_1404AAC70(pArg4), Shared_1404AAC00(), Shared_1404AAC00(), Shared_1404AAC00(), Shared_1404AAC00(), false);
}
