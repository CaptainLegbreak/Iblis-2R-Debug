// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2Record1403C3FE0Strc;
struct Object_1403DC950;
struct Object_140641980_1;
struct Object_140646270;
struct Object_1406F3C50;
struct Object_1406F3C50_1;
struct Object_1406F3C50_2;
struct Object_1406F8890;
struct Object_1406F3C50_2
{
    char _unk0x00[0x10];
};
struct Object_1406F3C50_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3C50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Buffer
{
    char _unk0x00[0x30];
};
struct Object_1406F8890
{
    char _unk0x00[0x110];
};

extern void* g_0000000145C7B1D8;   // 0x0000000145C7B1D8
extern void* g_0000000145C7B1E8;   // 0x0000000145C7B1E8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* MemberEnd(void*, void*);   // 0x000000014035E790
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
void sub_00000001404774B0(void*);   // 0x00000001404774B0
// iblis: differs a destructor, called for a part of the object
void** sub_0000000140479AF0(D2Record1403C3FE0Strc*);   // 0x0000000140479AF0
bool sub_0000000140641800(void*, void*);   // 0x0000000140641800
bool sub_0000000140641980(Object_140641980_1*, void*);   // 0x0000000140641980
bool sub_0000000140646270(Object_140646270*);   // 0x0000000140646270
bool sub_00000001406F3EF0(void*, void*);   // 0x00000001406F3EF0
void sub_00000001406F6E40(void*, void*, void*, int);   // 0x00000001406F6E40
void* sub_00000001406F8890(Object_1406F8890*);   // 0x00000001406F8890
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406F3C50
bool sub_00000001406F3C50(void* pArg1, Object_140641980_1* pArg2)
{
    bool bLocal1 = false;
    Buffer tLocal2;
    InlineString16(&tLocal2);
    sub_00000001406F6E40(pArg1, g_0000000145C7B1D8, &tLocal2, 0);
    if (!sub_0000000140641980(pArg2, &tLocal2))
        LogWrite((char const*)"LootFilterParser", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.cpp", 286, (char const*)"Failed to deserialize profile: <%s> is an invalid profile name", sub_000000014033DC20(&tLocal2));
    else
    {
        void* pLocal3;
        FindMember(pArg1, &pLocal3, g_0000000145C7B1E8);
        void* pLocal4 = &pLocal3;
        void* pLocal5;
        bool bLocal6 = sub_0000000140357020((void**)pLocal4, *(void**)MemberEnd(pArg1, &pLocal5)) ? sub_00000001403DC950((Object_1403DC950*)(&((Object_1406F3C50*)sub_00000001403574B0(pLocal4))->n10)) : false;
        if (bLocal6)
        {
            void* pLocal7 = &((Object_1406F3C50_1*)sub_00000001403574B0(pLocal4))->n10;
            void* pLocal8;
            sub_00000001403DBB70(pLocal7, &pLocal8);
            void* pLocal9 = &pLocal8;
            Object_1406F3C50_2* pLocal10 = (Object_1406F3C50_2*)sub_00000001403E40C0(pLocal9);
            for (Object_1406F3C50_2* pLocal11 = (Object_1406F3C50_2*)sub_00000001403E4670(pLocal9); pLocal10 != pLocal11; ++pLocal10)
            {
                Object_1406F3C50_2* pLocal12 = pLocal10;
                if (sub_0000000140646270((Object_140646270*)pArg2))
                    break;
                Object_1406F8890 tLocal13;
                sub_00000001406F8890(&tLocal13);
                if (sub_00000001406F3EF0(pLocal12, &tLocal13))
                    sub_0000000140641800(pArg2, &tLocal13);
                sub_00000001404774B0(&tLocal13);
            }
            sub_00000001403D4C20(&pLocal8);
            bLocal1 = true;
        }
        else
            LogWrite((char const*)"LootFilterParser", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.cpp", 315, (char const*)"Failed to deserialize profile <%s> because there is no rules array", sub_000000014033DC20(sub_0000000140479AF0((D2Record1403C3FE0Strc*)pArg2)));
    }
    bool bLocal14 = bLocal1;
    FreeBuffer(tLocal2);
    return bLocal14;
}
