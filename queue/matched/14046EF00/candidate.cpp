// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2Record1403C3FE0Strc;
struct FJSONUtils;
struct Object_14033E540;
struct Object_140354060;
struct Object_140354240_1;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_1403DBAB0;
struct Object_1403DC950;
struct Object_14046D5E0;
struct Object_14046D650;
struct Object_14046D6B0;
struct Object_140476C20;
struct Object_140479B50;
struct Object_140641980_1;
struct Object_14046EF00;
struct Object_14046EF00_1;
struct Object_14046EF00_2;
struct Object_14046EF00_3;
struct Object_14046EF00_4;
struct Object_14046EF00_5;
struct Object_14046EF00_6;
struct Object_14046EF00_7;
struct Object_14046EF00_8;
struct Object_14046EF00_9;
struct Object_14046EF00_10;
struct Object_14046EF00_11;
struct Object_14046EF00_12;
struct Object_14046EF00_13;
struct Object_14046EF00_14;
struct Object_14046EF00_15;
struct Object_14046EF00_16;
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[38];
};
struct Object_14046EF00
{
    long long _unk0x00[12];
};
struct Object_14046EF00_1
{
    void* p00;                          // 0x00
};
struct Object_14046EF00_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14046EF00_3
{
    long long _unk0x00[5];
};
struct Object_14046EF00_4
{
    long long _unk0x00[4];
};
struct Object_14046EF00_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14046EF00_6
{
    long long _unk0x00[5];
};
struct Object_14046EF00_7
{
    char n00;                           // 0x00
};
struct Object_14046EF00_8
{
    long long _unk0x00[5];
};
struct Object_14046EF00_9
{
    long long _unk0x00[12];
};
struct Object_14046EF00_10
{
    long long _unk0x00[8];
};
struct Object_14046EF00_11
{
    void* _unk0x00[2];
};
struct Object_14046EF00_12
{
    long long _unk0x00[5];
};
struct Object_14046EF00_13
{
    void* _unk0x00[2];
};
struct Object_14046EF00_14
{
    long long _unk0x00[5];
};
struct Object_14046EF00_15
{
    char _unk0x00[0x29];
};
struct Object_14046EF00_16
{
    void* _unk0x00[2];
};

struct Object_14047EDF0
{
    void* sub_000000014047EDF0();   // 0x000000014047EDF0
    void* _unk0x00[1];
};
struct Element_140473FA0
{
    ~Element_140473FA0();   // 0x0000000140477470
    void* _unk0x00[1];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern void* g_0000000145BEFE00;   // 0x0000000145BEFE00
extern void* g_0000000145BEFE28;   // 0x0000000145BEFE28
extern void* g_0000000145BEFE48;   // 0x0000000145BEFE48
extern void* g_0000000145BEFE80;   // 0x0000000145BEFE80
extern void* g_0000000145BF0508;   // 0x0000000145BF0508
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403DBAB0(Object_1403DBAB0*);   // 0x00000001403DBAB0
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
void* sub_000000014046D5E0(Object_14046D5E0*);   // 0x000000014046D5E0
void sub_000000014046D650(Object_14046D650*);   // 0x000000014046D650
bool sub_000000014046D6B0(Object_14046D6B0*, D2Record1403C3FE0Strc*);   // 0x000000014046D6B0
void* sub_000000014046E6A0();   // 0x000000014046E6A0
// iblis: differs the result is used here
void sub_000000014046E760(void*);   // 0x000000014046E760
void* sub_00000001404714D0(void*, Object_140354240_1*, unsigned char, void*);   // 0x00000001404714D0
void* sub_0000000140476C20(Object_140476C20*);   // 0x0000000140476C20
bool sub_0000000140477710(void*, void*);   // 0x0000000140477710
void** sub_0000000140479AF0(D2Record1403C3FE0Strc*);   // 0x0000000140479AF0
void* sub_0000000140479B10(void*, void*);   // 0x0000000140479B10
void* sub_0000000140479B50(Object_140479B50*, void*);   // 0x0000000140479B50
void* sub_0000000140479BC0(void*);   // 0x0000000140479BC0
bool sub_000000014047A010(void*, void*);   // 0x000000014047A010
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
void sub_0000000140480ED0(void*, void*, unsigned char);   // 0x0000000140480ED0
void* sub_0000000140480FC0(void*);   // 0x0000000140480FC0
bool sub_00000001406418F0(void*, void*, void*);   // 0x00000001406418F0
bool sub_0000000140641980(Object_140641980_1*, void*);   // 0x0000000140641980
bool sub_00000001406F3C50(void*, Object_140641980_1*);   // 0x00000001406F3C50
void* StrGetStringByKey(void*);   // 0x0000000140F44630
bool sub_00000001419C9270(FJSONUtils*, Object_1403558F0);   // 0x00000001419C9270
// iblis: differs an object is passed by value
int sub_00000001437763E0(unsigned char*, unsigned char*);   // 0x00000001437763E0
void PathJoin(char*, void*, char*, char*);   // 0x000000014378E7B0
void* bcGetExtension(char*);   // 0x000000014378ED70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014046EF00
unsigned char sub_000000014046EF00()
{
    Object_14046EF00 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1), 0, (void*)1024, 0);
    if (!sub_00000001419C9270((FJSONUtils*)(&tLocal1), Object_1403558F0(g_0000000145BEFE48)))
    {
        LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 280, "[LoadPresetsFromDisk] Failed to load manifest document %s", g_0000000145BEFE48);
        unsigned char nLocal2 = 0;
        sub_0000000140355D20((Object_140355D20*)(&tLocal1));
        return (unsigned char)nLocal2;
    }
    void* pLocal3;
    sub_000000014035CE50(&tLocal1, &pLocal3, g_0000000145BEFE80);
    void* pLocal5;
    void* pLocal4 = &pLocal5;
    void* pLocal6;
    if (sub_0000000140477710(&pLocal3, ((Object_14046EF00_1*)sub_00000001403541B0((void**)pLocal4, (void**)View((Object_14035E5A0*)(&tLocal1), &pLocal6)))->p00) || !sub_00000001403DC950((Object_1403DC950*)(&((Object_14046EF00_2*)sub_00000001403574D0(&pLocal3))->n10)))
    {
        LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 288, "[LoadPresetsFromDisk] Could not load member '%s' from the manifest file %s", g_0000000145BEFE80, g_0000000145BEFE48);
        unsigned char nLocal7 = 0;
        sub_0000000140355D20((Object_140355D20*)(&tLocal1));
        return (unsigned char)nLocal7;
    }
    Object_14046EF00_3 tLocal8;
    InlineString16(&tLocal8);
    sub_0000000140480ED0(&tLocal8, (void*)780, 0);
    Object_14046EF00_4 tLocal9;
    sub_000000014046D5E0((Object_14046D5E0*)(&tLocal9));
    void* pLocal10 = &((Object_14046EF00_2*)sub_00000001403574D0(&pLocal3))->n10;
    void* pLocal11;
    sub_000000014044D900(pLocal10, &pLocal11);
    void* pLocal12 = &pLocal11;
    Object_14046EF00_5* pLocal13 = (Object_14046EF00_5*)sub_0000000140450A00(pLocal12);
    void* pLocal14 = sub_0000000140450BA0(pLocal12);
    for (; pLocal13 != pLocal14; pLocal13 = (Object_14046EF00_5*)(&pLocal13->n10))
    {
        void* pLocal15 = pLocal13;
        if (!sub_000000014035E5E0((Object_14035E5E0*)pLocal15))
        {
            LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 304, "[LoadPresetsFromDisk] Encountered non-string values in %s::%s", g_0000000145BEFE48, g_0000000145BEFE80);
            continue;
        }
        unsigned char nLocal17;
        void* pLocal16 = Allocator_143E5C680(&nLocal17);
        void* pLocal18 = sub_000000014035E1B0((Object_14035E1B0*)pLocal15);
        Object_14046EF00_6 tLocal19;
        String_143E5C680(&tLocal19, pLocal18, (unsigned long long)pLocal16);
        if (sub_00000001403975D0(&tLocal19))
        {
            LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 313, "[LoadPresetsFromDisk] Expected a valid path but received an empty string");
            FreeBuffer(*(Buffer*)(&tLocal19));
            continue;
        }
        else
        {
            if (sub_000000014033E540((Object_14033E540*)(&tLocal19), (void*)"..", 0) != (void*)-1)
            {
                LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 318, "[LoadPresetsFromDisk] Unable to parse path %s, use of '..' is invalid", c_str(&tLocal19));
                FreeBuffer(*(Buffer*)(&tLocal19));
                continue;
            }
            else
            {
                Object_14046EF00_7* pLocal20 = (Object_14046EF00_7*)((Object_14047EDF0*)(&tLocal19))->sub_000000014047EDF0();
                if (pLocal20->n00 == 47 || pLocal20->n00 == 92)
                {
                    LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 323, "[LoadPresetsFromDisk] Unable to parse path %s, given path must be a relative path", c_str(&tLocal19));
                    FreeBuffer(*(Buffer*)(&tLocal19));
                    continue;
                }
            }
        }
        void* pLocal21 = bcGetExtension((char*)c_str(&tLocal19));
        if (sub_00000001437763E0((unsigned char*)pLocal21, (unsigned char*)g_0000000145BF0508))
        {
            void* pLocal22 = g_0000000145BF0508;
            void* pLocal23 = c_str(&tLocal19);
            LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 331, "[LoadPresetsFromDisk] Unable to parse file %s, expected extension %s", pLocal23, pLocal22);
            FreeBuffer(*(Buffer*)(&tLocal19));
            continue;
        }
        Object_14046EF00_8 tLocal24;
        InlineString16(&tLocal24);
        sub_0000000140480EA0(&tLocal24, (void*)780);
        void* pLocal25 = c_str(&tLocal19);
        void* pLocal26 = g_0000000145BEFE28;
        void* pLocal27 = sub_000000014033DF70(&tLocal24);
        PathJoin((char*)pLocal27, (void*)780, (char*)pLocal26, (char*)pLocal25);
        Object_14046EF00_9 tLocal28;
        sub_0000000140354060((Object_140354060*)(&tLocal28), 0, (void*)1024, 0);
        if (!sub_00000001419C9270((FJSONUtils*)(&tLocal28), Object_1403558F0(c_str(&tLocal24))))
        {
            LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 344, "[LoadPresetsFromDisk] Unable to parse file %s", c_str(&tLocal24));
            sub_0000000140355D20((Object_140355D20*)(&tLocal28));
            FreeBuffer(*(Buffer*)(&tLocal24));
            FreeBuffer(*(Buffer*)(&tLocal19));
            continue;
        }
        Object_14046EF00_10 tLocal29;
        sub_0000000140476C20((Object_140476C20*)(&tLocal29));
        if (!sub_00000001406F3C50(&tLocal28, (Object_140641980_1*)(&tLocal29)))
        {
            LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 355, "[LoadPresetsFromDisk] Unable to deserialize file %s", c_str(&tLocal24));
            ((Element_140473FA0*)(&tLocal29))->Element_140473FA0::~Element_140473FA0();
            sub_0000000140355D20((Object_140355D20*)(&tLocal28));
            FreeBuffer(*(Buffer*)(&tLocal24));
            FreeBuffer(*(Buffer*)(&tLocal19));
            continue;
        }
        if (!sub_0000000140336690())
        {
            unsigned char nLocal31;
            void* pLocal30 = Allocator_143E5C680(&nLocal31);
            Object_14046EF00_11 tLocal33;
            void* pLocal32 = &tLocal33;
            void* pLocal34 = sub_0000000140479AF0((D2Record1403C3FE0Strc*)(&tLocal29));
            void* pLocal35 = StrGetStringByKey(((sub_00000001403C03E0_Pair*)pLocal34)->Make(pLocal32));
            Object_14046EF00_12 tLocal36;
            String_143E5C680(&tLocal36, pLocal35, (unsigned long long)pLocal30);
            sub_0000000140641980((Object_140641980_1*)(&tLocal29), &tLocal36);
            FreeBuffer(*(Buffer*)(&tLocal36));
            unsigned long long nLocal37 = 0;
            for (; (void*)nLocal37 < sub_0000000140480FC0(sub_0000000140479BC0(&tLocal29)); ++nLocal37)
            {
                void* rule = sub_0000000140479B50((Object_140479B50*)(&tLocal29), (void*)nLocal37);
#line 368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp"
                D2_ASSERT_TEXT(rule, "rule");
                unsigned char nLocal40;
                void* pLocal39 = Allocator_143E5C680(&nLocal40);
                Object_14046EF00_13 tLocal42;
                void* pLocal41 = &tLocal42;
                Object_14046EF00_14 tLocal44;
                void* pLocal43 = sub_0000000140479B10(rule, &tLocal44);
                void* pLocal45 = StrGetStringByKey(((sub_00000001403C03E0_Pair*)pLocal43)->Make(pLocal41));
                Object_14046EF00_15 tLocal46;
                String_143E5C680(&tLocal46, pLocal45, (unsigned long long)pLocal39);
                sub_00000001406418F0(&tLocal29, (void*)nLocal37, &tLocal46);
                FreeBuffer(*(Buffer*)(&tLocal46));
                FreeBuffer(*(Buffer*)(&tLocal44));
            }
        }
        sub_000000014046D6B0((Object_14046D6B0*)(&tLocal9), (D2Record1403C3FE0Strc*)(&tLocal29));
        ((Element_140473FA0*)(&tLocal29))->Element_140473FA0::~Element_140473FA0();
        sub_0000000140355D20((Object_140355D20*)(&tLocal28));
        FreeBuffer(*(Buffer*)(&tLocal24));
        FreeBuffer(*(Buffer*)(&tLocal19));
    }
    sub_0000000140444B00(&pLocal11);
    void* pLocal47 = sub_000000014046E6A0();
    sub_000000014047A010(pLocal47, g_0000000145BEFE00);
    void* pLocal48 = sub_00000001403DBAB0((Object_1403DBAB0*)pLocal47);
    Object_14046EF00_16 tLocal50;
    void* pLocal49 = &tLocal50;
    void* pLocal51 = sub_0000000140350EC0(pLocal49, g_0000000145BEFE00);
    sub_00000001404714D0(pLocal47, (Object_140354240_1*)pLocal51, 1, pLocal48);
    sub_000000014046E760(pLocal47);
    unsigned char nLocal52 = 1;
    sub_000000014046D650((Object_14046D650*)(&tLocal9));
    FreeBuffer(*(Buffer*)(&tLocal8));
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
    return (unsigned char)nLocal52;
}
