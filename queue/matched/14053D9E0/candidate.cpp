// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Element_1403B01F0;
struct Object_14053D9E0_1;
struct Object_14053D9E0_2;
struct D2DataTablesStrc
{
    char _unk0x00[0x100];
    unsigned char tActs;                // 0x100
};
struct Object_14053D9E0_1
{
    char _unk0x00[0x28];
    unsigned char a28[1];
};
struct Object_14053D9E0_2
{
    long long _unk0x00[34];
};

struct Vector_1403B01F0
{
    Element_1403B01F0& operator[](unsigned long long);   // 0x00000001403B01F0
    void* _unk0x00[1];
};
extern char g_0000000149DC7AD0[];   // 0x0000000149DC7AD0
int sub_0000000140495C10(char*, char const*, ...);   // 0x0000000140495C10
void sGFXLoadCofDataFile(void*, void*);   // 0x000000014053EBF0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014054C340(void*);   // 0x000000014054C340
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014053D9E0
void sub_000000014053D9E0(unsigned char nArg1, unsigned char nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (!pLocal1)
    {
        LogWrite("COF", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xF18, "GFXCreateCommonActCofHash: DataTablesGetGameModeTable returned null");
    }
    if ((void*)(unsigned long long)(unsigned int)nArg2 >= sub_000000014054C340(&pLocal1->tActs))
    {
        LogWrite("COF", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xF1E, "GFXCreateCommonActCofHash: bAct (%u) is out of bounds for actDataTbl (size: %u)", (unsigned char)nArg2, (int)(long long)sub_000000014054C340(&pLocal1->tActs));
    }
    void* pLocal2 = &pLocal1->tActs;
    if (!(char)((Object_14053D9E0_1*)&((Vector_1403B01F0*)pLocal2)->operator[]((unsigned long long)(unsigned int)nArg2))->a28[0])
    {
        LogWrite("COF", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xF23, "GFXCreateCommonActCofHash: commonActCof is empty for bAct %u", nArg2);
    }
    void* pLocal3 = &pLocal1->tActs;
    Object_14053D9E0_2 tLocal4;
    sub_0000000140495C10((char*)(&tLocal4), "%s\\%s.d2", (void*)"data\\global", ((Object_14053D9E0_1*)&((Vector_1403B01F0*)pLocal3)->operator[]((unsigned long long)(unsigned int)nArg2))->a28);
    sGFXLoadCofDataFile(g_0000000149DC7AD0, &tLocal4);
}
