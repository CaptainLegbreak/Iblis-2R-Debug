// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_1457BE3E0;
struct Object_14580AC40;
struct Object_1458059A0;
struct Object_1458059A0_1;
struct Object_1458059A0_2;
struct Object_1458059A0_3;
struct Object_1458059A0_4;
struct Object_1458059A0_5;
struct Object_1458059A0_6;
struct Object_1458059A0_7;
struct Object_1458059A0_8;
struct Object_1458059A0_9;
struct Value_140339790
{
    Value_140339790(void*);   // 0x0000000140339790
    // iblis: differs a constructor
    ~Value_140339790();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00[5];
};
struct Value_1457F5500
{
    Value_1457F5500();   // 0x00000001457F5500
    // iblis: differs a constructor
    ~Value_1457F5500();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00[5];
};
struct Object_1458059A0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
};
struct Object_1458059A0_1
{
    void* _unk0x00[4];
};
struct Object_1458059A0_2
{
    void* _unk0x00[5];
};
struct Object_1458059A0_3
{
    void* _unk0x00[5];
};
struct Object_1458059A0_4
{
    void* _unk0x00[5];
};
struct Object_1458059A0_5
{
    void* _unk0x00[5];
};
struct Object_1458059A0_6
{
    void* _unk0x00[5];
};
struct Name_14005D040
{
    void* operator=(void*);   // 0x00000001403B6390
    // iblis: differs the assignment operator of the string
    void* p00;
};
struct Key_1458059A0
{
    Key_1458059A0(const void*, unsigned long long);   // 0x00000001403353E0
    ~Key_1458059A0();   // 0x0000000140335510
    void* _unk0x00[5];
};
struct Object_1458059A0_7
{
    void* _unk0x00[5];
};
struct Object_1458059A0_8
{
    long long _unk0x00[16];
};
struct Object_1458059A0_9
{
    void* _unk0x00[5];
};
struct Interface_1458059A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();
};
struct Interface_1458059A0_1
{
    virtual void vf0();
    virtual bool vf1(void*, void*);
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000145157C20(void*);   // 0x0000000145157C20
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_0000000145790AA0(void*);   // 0x0000000145790AA0
void* sub_00000001457A7C10(void*, const Key_1458059A0&);   // 0x00000001457A7C10
// iblis: differs the key is made in place, so its class has to be named
void sub_00000001457BE3E0(Object_1457BE3E0*);   // 0x00000001457BE3E0
void* sub_00000001457BE820(void*);   // 0x00000001457BE820
void* sub_000000014580AC40(Object_14580AC40*, int, void*, void*, void*);   // 0x000000014580AC40

// 0x00000001458059A0
unsigned char sub_00000001458059A0(Object_1458059A0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001457BE820(&pArg1->n58);
    if (((Interface_1458059A0*)pLocal1)->vf7())
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        {
            LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_rule_fetcher.cpp", 54, "FlowControl: HttpRequestHandler shutting down, discarding rule fetch request.");
        }
        return 0;
    }
    Object_1458059A0_1 tLocal2;
    sub_0000000145790AA0(&tLocal2);
    unsigned char nLocal5;
    *(Name_14005D040*)sub_00000001457A7C10(&tLocal2, { "User-Agent", (unsigned long long)Allocator_143E5C680(&nLocal5) }) = (void*)&(!sub_00000001403975D0(&pArg1->n30) ? *(const Value_140339790*)(void*)&(const Value_140339790&)Value_140339790(&pArg1->n30) : *(const Value_140339790*)(void*)&(const Value_1457F5500&)Value_1457F5500());
    unsigned char nLocal7;
    Object_1458059A0_3 tLocal6;
    String_143E5C680(&tLocal6, (void const*)"Cache-Control", (unsigned long long)Allocator_143E5C680(&nLocal7));
    sub_0000000140387B90((LootFilterString*)sub_00000001457A7C10(&tLocal2, *(const Key_1458059A0*)&tLocal6), (void*)"no-cache");
    FreeBuffer(*(Buffer*)(&tLocal6));
    unsigned char nLocal9;
    Object_1458059A0_4 tLocal8;
    String_143E5C680(&tLocal8, (void const*)"Pragma", (unsigned long long)Allocator_143E5C680(&nLocal9));
    sub_0000000140387B90((LootFilterString*)sub_00000001457A7C10(&tLocal2, *(const Key_1458059A0*)&tLocal8), (void*)"no-cache");
    FreeBuffer(*(Buffer*)(&tLocal8));
    if (!sub_00000001403975D0(pArg2))
    {
        unsigned char nLocal11;
        Object_1458059A0_5 tLocal10;
        String_143E5C680(&tLocal10, (void const*)"If-None-Match", (unsigned long long)Allocator_143E5C680(&nLocal11));
        Erase(sub_00000001457A7C10(&tLocal2, *(const Key_1458059A0*)&tLocal10), pArg2);
        FreeBuffer(*(Buffer*)(&tLocal10));
    }
    Object_1458059A0_6 tLocal13;
    void* pLocal12 = sub_000000014376FAD0(&tLocal13, pArg3);
    unsigned char nLocal15;
    Object_1458059A0_7 tLocal14;
    String_143E5C680(&tLocal14, (void const*)"Telem-Flow-Age", (unsigned long long)Allocator_143E5C680(&nLocal15));
    String_000000014005D040(sub_00000001457A7C10(&tLocal2, *(const Key_1458059A0*)&tLocal14), pLocal12);
    FreeBuffer(*(Buffer*)(&tLocal14));
    FreeBuffer(*(Buffer*)(&tLocal13));
    Object_1458059A0_8 tLocal16;
    Object_1458059A0_9 tLocal17;
    sub_000000014580AC40((Object_14580AC40*)(&tLocal16), 1, &pArg1->n08, &tLocal2, InlineString16(&tLocal17));
    FreeBuffer(*(Buffer*)(&tLocal17));
    void* pLocal18 = sub_00000001457BE820(&pArg1->n58);
    unsigned char nLocal19 = (unsigned char)((Interface_1458059A0_1*)pLocal18)->vf1(&tLocal16, pArg4);
    sub_00000001457BE3E0((Object_1457BE3E0*)(&tLocal16));
    sub_0000000145157C20(&tLocal2);
    return (unsigned char)nLocal19;
}
