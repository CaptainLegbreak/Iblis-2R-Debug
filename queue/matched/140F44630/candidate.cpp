// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct LootFilterString;
struct Object_140F44630;
struct Object_140F44630_1;
struct Object_140F44630_2;
struct Object_140F44630_3;
struct Object_140F44630_4;
struct Object_140F44630_5;
struct Object_140F44630_6;
struct Object_140F44630_7;
struct Object_140F44630_8;
struct Object_140F44630
{
    long long _unk0x00[5];
};
struct Object_140F44630_1
{
    char _unk0x00[0xDCC];
    unsigned char nDCC;                 // 0xDCC
};
struct Object_140F44630_2
{
    long long _unk0x00[5];
};
struct Object_140F44630_3
{
    void* _unk0x00[2];
};
struct Object_140F44630_4
{
    void* _unk0x00[3];
};
struct Object_140F44630_5
{
    void* _unk0x00[3];
};
struct Object_140F44630_6
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_140F44630_7
{
    void* _unk0x00[3];
};
struct Object_140F44630_8
{
    void* _unk0x00[3];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_0000000145D82F02[];   // 0x0000000145D82F02
extern int g_0000000149964DDC;   // 0x0000000149964DDC
extern char g_000000014A890E80[];   // 0x000000014A890E80
extern char g_000000014A890EA0[];   // 0x000000014A890EA0
extern char g_000000014A890EC8[];   // 0x000000014A890EC8
extern unsigned char g_000000014A890F78;   // 0x000000014A890F78
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* FreeBuffer(Buffer&);   // 0x0000000140335510
// iblis: differs the result is used here
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140396840(void*);   // 0x0000000140396840
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
bool sub_0000000140F48650(void*, void*);   // 0x0000000140F48650
void* sub_0000000140F48990(void*);   // 0x0000000140F48990
void* sub_0000000140F4A3B0(void*, void*);   // 0x0000000140F4A3B0
void* sub_0000000140F4A5A0(void*, void*, void*);   // 0x0000000140F4A5A0

// 0x0000000140F44630
void* StrGetStringByKey(void* pArg1)
{
    Object_140F44630 tLocal1;
    unsigned char nLocal2;
    String_143E5C680(&tLocal1, g_0000000145D82F02, (unsigned long long)Allocator_143E5C680(&nLocal2));
    if (((Object_140F44630_1*)GetGlobalInitParams())->nDCC)
    {
        switch (g_0000000149964DDC)
        {
        case 2:
            sub_0000000140387B90((LootFilterString*)(&tLocal1), (void*)"_ps4");
            break;
        case 3:
            sub_0000000140387B90((LootFilterString*)(&tLocal1), (void*)"_ps5");
            break;
        case 0:
            sub_0000000140387B90((LootFilterString*)(&tLocal1), (void*)"_xbox");
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            sub_0000000140387B90((LootFilterString*)(&tLocal1), (void*)"_switch");
            break;
        case 8:
            sub_0000000140387B90((LootFilterString*)(&tLocal1), (void*)"_xbox");
        }
    }
    void* pLocal3 = g_000000014A890F78 ? (void*)g_000000014A890E80 : (void*)g_000000014A890EC8;
    void* pLocal4 = pLocal3;
    if (!sub_00000001403975D0(&tLocal1))
    {
        unsigned char nLocal6;
        void* pLocal5 = Allocator_143E5C680(&nLocal6);
        void* pLocal7 = sub_0000000140396840(pArg1);
        Object_140F44630_2 tLocal8;
        String_143E5C680(&tLocal8, pLocal7, (unsigned long long)pLocal5);
        sub_00000001403C2910(&tLocal8, &tLocal1);
        Object_140F44630_3 tLocal9;
        ((sub_00000001403C03E0_Pair*)(&tLocal8))->Make(&tLocal9);
        Object_140F44630_4 tLocal10;
        sub_0000000140F4A5A0(pLocal4, &tLocal10, &tLocal9);
        Object_140F44630_5 tLocal11;
        if (sub_0000000140F48650(&tLocal10, sub_0000000140F4A3B0(pLocal4, &tLocal11)))
        {
            void* pLocal12 = sub_0000000140396840(&((Object_140F44630_6*)sub_0000000140F48990(&tLocal10))->n18);
            FreeBuffer(*(Buffer*)(&tLocal8));
            FreeBuffer(*(Buffer*)(&tLocal1));
            return pLocal12;
        }
        FreeBuffer(*(Buffer*)(&tLocal8));
    }
    Object_140F44630_7 tLocal13;
    sub_0000000140F4A5A0(pLocal4, &tLocal13, pArg1);
    Object_140F44630_8 tLocal14;
    if (sub_0000000140F48650(&tLocal13, sub_0000000140F4A3B0(pLocal4, &tLocal14)))
    {
        void* pLocal15 = sub_0000000140396840(&((Object_140F44630_6*)sub_0000000140F48990(&tLocal13))->n18);
        FreeBuffer(*(Buffer*)(&tLocal1));
        return pLocal15;
    }
    else
    {
        void* pLocal16 = c_str(g_000000014A890EA0);
        FreeBuffer(*(Buffer*)(&tLocal1));
        return pLocal16;
    }
    return FreeBuffer(*(Buffer*)(&tLocal1));
}
