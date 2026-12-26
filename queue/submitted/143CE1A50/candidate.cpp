// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_143CE1A50;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[3];
};
struct Object_143CE1A50
{
    void* _unk0x00[5];
};

struct Temp_140335510
{
    Temp_140335510(void*, void*);   // 0x000000014376CC50
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
Temp_140335510 Made_1403353E0(void*, void*);   // 0x00000001403353E0
// iblis: differs a constructor
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143CDFDC0(void*, unsigned long long, void*, void*);   // 0x0000000143CDFDC0

// 0x0000000143CE1A50
void sub_0000000143CE1A50(void* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (!pArg3)
    {
        LogWrite("\"ClientTerrorZoneService\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientTerrorZoneService.cpp", 368, "SendLevelsToChat Invalid levels!");
        return;
    }
    if (nArg2 <= 0)
    {
        LogWrite("\"ClientTerrorZoneService\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientTerrorZoneService.cpp", 374, "SendLevelsToChat Invalid count!");
        return;
    }
    Object_143CE1A50 tLocal1;
    unsigned char nLocal2;
    sub_0000000140335390(&tLocal1, (void*)&(const Temp_140335510&)(pArg5 ? Temp_140335510(StrGetStringByKey(Object_140384160(pArg5)), pArg4) : Made_1403353E0(pArg4, Allocator_143E5C680(&nLocal2))));
    sub_0000000143CDFDC0(pArg1, nArg2, pArg3, c_str(&tLocal1));
    FreeBuffer(*(Buffer*)(&tLocal1));
}
