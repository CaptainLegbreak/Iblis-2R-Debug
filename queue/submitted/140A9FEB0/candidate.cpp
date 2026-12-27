// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Element_1403A7050;
struct D2SuperUniquesTxt;
struct Object_140A90440;
struct Object_140A9FEB0;
struct Object_140A9FEB0_1;
struct Object_140A9FEB0_2;
struct Object_140A9FEB0_3;
struct Object_140A9FEB0_4;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A9FEB0
{
    char _unk0x00[0xF58];
    unsigned char nF58;                 // 0xF58
    char _unk0xF59[0x11F];
    unsigned char n1078;                // 0x1078
    char _unk0x1079[0x1F7];
    unsigned char n1270;                // 0x1270
    char _unk0x1271[0x37];
    unsigned char n12A8;                // 0x12A8
};
struct Object_140A9FEB0_1
{
    void* _unk0x00[4];
};
struct Object_140A9FEB0_2
{
    short n00;                          // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140A9FEB0_3
{
    char _unk0x00[0x60];
    short n60;                          // 0x60
};
struct Object_140A9FEB0_4
{
    char _unk0x00[0x4];
    short n04;                          // 0x04
};

struct Vector_1403A7050
{
    Element_1403A7050& operator[](unsigned long long);   // 0x00000001403A7050
    void* _unk0x00[1];
};
struct Vector_140ABCA00
{
    D2SuperUniquesTxt& operator[](unsigned long long); // 0x0000000140ABCA00
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140947D70(void*);   // 0x0000000140947D70
void sub_000000014096E8C0(unsigned char, char*, int*, int, void*, int);   // 0x000000014096E8C0
void sub_0000000140A90440(unsigned char, char*, Object_140A90440*, int, void*, int);   // 0x0000000140A90440
void* sub_0000000140AAB780(void*, unsigned char, void*, void*);   // 0x0000000140AAB780
void sub_0000000140ABBC50(void*, void*);   // 0x0000000140ABBC50
void* sub_0000000140ABC530(void*, void*);   // 0x0000000140ABC530
void* sub_0000000140AD1DB0(void*);   // 0x0000000140AD1DB0
void sub_0000000140AE7EA0(unsigned char, void*, void*, int, int, int, int);   // 0x0000000140AE7EA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A9FEB0
void sub_0000000140A9FEB0(unsigned char nArg1)
{
    Object_140A9FEB0* pLocal1 = (Object_140A9FEB0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"monster", 28, 0, 0, (void*)sub_0000000140A90440},
        {"hirelingAlternateVoice", 29, 0, 4, nullptr},
        {"consumestat1", 22, 0, 8, &pLocal1->n1270},
        {"consumepar1", 28, 0, 20, (void*)sub_000000014096E8C0},
        {"consumecalc1", 28, 0, 40, (void*)sub_0000000140AE7EA0},
        {"consumestat2", 22, 0, 10, &pLocal1->n1270},
        {"consumepar2", 28, 0, 24, (void*)sub_000000014096E8C0},
        {"consumecalc2", 28, 0, 44, (void*)sub_0000000140AE7EA0},
        {"consumestat3", 22, 0, 12, &pLocal1->n1270},
        {"consumepar3", 28, 0, 28, (void*)sub_000000014096E8C0},
        {"consumecalc3", 28, 0, 48, (void*)sub_0000000140AE7EA0},
        {"consumestat4", 22, 0, 14, &pLocal1->n1270},
        {"consumepar4", 28, 0, 32, (void*)sub_000000014096E8C0},
        {"consumecalc4", 28, 0, 52, (void*)sub_0000000140AE7EA0},
        {"consumestat5", 22, 0, 16, &pLocal1->n1270},
        {"consumepar5", 28, 0, 36, (void*)sub_000000014096E8C0},
        {"consumecalc5", 28, 0, 56, (void*)sub_0000000140AE7EA0},
        {"numunderlingcalc", 28, 0, 60, (void*)sub_0000000140AE7EA0},
        {"bindchancecalc", 28, 0, 64, (void*)sub_0000000140AE7EA0},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A9FEB0_1 tLocal2;
    sub_0000000140ABBC50(&pLocal1->n12A8, sub_0000000140AAB780(&tLocal2, nArg1, (void*)"MonPet", aLocal3));
    sub_0000000140947D70(&tLocal2);
    unsigned long long nLocal4 = 0;
    for (; (void*)nLocal4 < sub_0000000140AD1DB0(&pLocal1->n12A8); ++nLocal4)
    {
        void* pLocal5 = &pLocal1->n12A8;
        Object_140A9FEB0_2* pLocal6 = (Object_140A9FEB0_2*)sub_0000000140ABC530(pLocal5, (void*)nLocal4);
        short nLocal7 = (short)pLocal6->n02;
        switch ((int)pLocal6->n00)
        {
        case 1:
        {
            void* pLocal8 = &pLocal1->nF58;
            Object_140A9FEB0_3* pLocal9 = (Object_140A9FEB0_3*)&((Vector_1403A7050*)pLocal8)->operator[]((long long)nLocal7);
            if (pLocal9->n60 != 0x7FFF)
            {
                LogWrite("DataTables", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0xCBE, "monpet.txt entry %d has a duplicate monster class %d with entry %d.", (void*)nLocal4, nLocal7, pLocal9->n60);
                continue;
            }
            pLocal9->n60 = (short)(*(unsigned short*)((char*)&nLocal4 + 0));
            break;
        }
        case 2:
        {
            void* pLocal10 = &pLocal1->n1078;
            Object_140A9FEB0_4* pLocal11 = (Object_140A9FEB0_4*)&((Vector_140ABCA00*)pLocal10)->operator[]((long long)nLocal7);
            if (pLocal11->n04 != 0x7FFF)
            {
                LogWrite("DataTables", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0xCC9, "monpet.txt entry %d has a duplicate super unique class %d with entry %d.", (void*)nLocal4, nLocal7, pLocal11->n04);
                continue;
            }
            pLocal11->n04 = (short)(*(unsigned short*)((char*)&nLocal4 + 0));
            break;
        }
        default:
            LogWrite("DataTables", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0xCD0, "monpet.txt entry %d does not reference a valid monster.", (void*)nLocal4);
        }
    }
}
