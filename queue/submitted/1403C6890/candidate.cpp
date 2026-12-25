// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4810;
struct Object_1403D4810_1;
struct Object_1403D4880;
struct Pair_0000000141095340;
struct Object_1403C6890;
struct Object_1403C6890_1;
struct Object_1403C6890_2;
struct Object_1403C6890_3;
struct alignas(8) Object_1403C6890
{
    void* _unk0x00[5];
};
struct alignas(8) Object_1403C6890_1
{
    long long _unk0x00[5];
};
struct alignas(8) Object_1403C6890_2
{
    long long _unk0x00[115];
};
struct alignas(8) Object_1403C6890_3
{
    void* _unk0x00[115];
};

struct Pair_0000000141095340
{
    Pair_0000000141095340(Pair_0000000141095340 const&);   // 0x00000001403D5730
    void* _unk0x00[1];
};
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403CE6C0(void*, void*, void*, int);   // 0x00000001403CE6C0
unsigned char sub_00000001403CE890(void*, void*, void*, int);   // 0x00000001403CE890
void* sub_00000001403D4020(void*);   // 0x00000001403D4020
void* sub_00000001403D4810(Object_1403D4810_1*, Object_1403D4810*);   // 0x00000001403D4810
void* sub_00000001403D4880(Object_1403D4880*);   // 0x00000001403D4880
float sub_00000001403D50E0(void*);   // 0x00000001403D50E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001403C6890
void* sub_00000001403C6890(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1403C6890 tLocal1;
    sub_00000001403D4880((Object_1403D4880*)(&tLocal1));
    if (!sub_00000001403CE6C0(pArg3, (void*)"name", &tLocal1, 0))
    {
        LogWrite("Macro", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugMacro.cpp", 398, "Failed to parse macro name");
        Object_1403C6890_1 tLocal2;
        InlineString16(&tLocal2);
        Object_1403C6890_2 tLocal3;
        sub_00000001403D4020(&tLocal3);
        ((Pair_0000000141095340*)(&tLocal1))->Pair_0000000141095340::Pair_0000000141095340(*(Pair_0000000141095340 const*)(&tLocal2));
        sub_00000001403D50E0(&tLocal2);
    }
    else
    {
        Object_1403C6890_3 tLocal4;
        if (!sub_00000001403CE890(pArg3, (void*)"commands", &tLocal4, 0))
        {
            LogWrite("Macro", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugMacro.cpp", 403, "Failed to parse macro commands for %s", c_str(&tLocal1));
            alignas(8) char aLocal5[40];
            InlineString16(aLocal5);
            alignas(8) char aLocal6[920];
            sub_00000001403D4020(aLocal6);
            ((Pair_0000000141095340*)(&tLocal1))->Pair_0000000141095340::Pair_0000000141095340(*(Pair_0000000141095340 const*)aLocal5);
            sub_00000001403D50E0(aLocal5);
        }
    }
    sub_00000001403D4810((Object_1403D4810_1*)pArg2, (Object_1403D4810*)(&tLocal1));
    sub_00000001403D50E0(&tLocal1);
    return pArg2;
}
