// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Result_140335510;
struct Result_140335510
{
    ~Result_140335510();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};

extern void* g_0000000145C7AA20;   // 0x0000000145C7AA20
void* Allocator_143E5C680(void*);   // 0x0000000140335370
Result_140335510 String_143E5C680(void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs it hands back a struct
bool sub_00000001406F15A0(void*, const Result_140335510&);   // 0x00000001406F15A0
// iblis: differs an object made on the spot is handed on
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C62390(void*);   // 0x0000000143C62390

// 0x00000001406F0EB0
bool sub_00000001406F0EB0()
{
    void* pLocal1 = sub_0000000143C62390(g_0000000145C7AA20);
    unsigned char nLocal3;
    unsigned char nLocal4;
    unsigned char nLocal2 = pLocal1 && (sub_00000001406F15A0(pLocal1, String_143E5C680((void const*)"true", (unsigned long long)Allocator_143E5C680(&nLocal3))) || sub_00000001406F15A0(pLocal1, String_143E5C680((void const*)"false", (unsigned long long)Allocator_143E5C680(&nLocal4)))) ? true : false;
    if (!nLocal2)
    {
        LogWrite("DataSharingOptOutSetting", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Settings\\DataSharingOptOutSetting.cpp", 19, "Data sharing opt-in settings have not been initialized yet: `%s`", pLocal1 ? (void*)pLocal1 : (void*)"null");
    }
    return *(bool*)&nLocal2;
}
