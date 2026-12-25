// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B3EEC0_1;
struct Object_1409B3F10;
struct Object_1409B3F10_1;
struct Object_1409B3F10_2;
struct Object_1409B3F10_3;
struct Object_1409B3F10_4;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_1409B3F10
{
    char _unk0x00[0x14B8];
    unsigned char n14B8;                // 0x14B8
    char _unk0x14B9[0x467];
    unsigned char n1920;                // 0x1920
};
struct Object_1409B3F10_1
{
    void* _unk0x00[3];
};
struct Object_1409B3F10_3
{
    int _unk0x00[15];
};
struct Object_1409B3F10_2
{
    char _unk0x00[0x40];
    Object_1409B3F10_3 a40[6];
    char _unk0x1A8[0x4];
    unsigned char n1AC;                 // 0x1AC
};
struct Object_1409B3F10_4
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001404E9990(void*);   // 0x00000001404E9990
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140947C70(void*);   // 0x0000000140947C70
void sub_00000001409B6450(void*, void*);   // 0x00000001409B6450
void* sub_00000001409BC100(void*, unsigned char, void*, void*);   // 0x00000001409BC100
void sub_00000001409C4A40(void*, void*);   // 0x00000001409C4A40
struct Class_1409B3F10_1409C4C20
{
    void* sub_00000001409C4C20(void*);   // 0x00000001409C4C20
};
void* sub_00000001409CC720(void*);   // 0x00000001409CC720
struct Class_1409B3F10_1409CF290
{
    void sub_00000001409CF290(void*);   // 0x00000001409CF290
};
void sub_0000000140B3EEC0(unsigned char, Object_140B3EEC0_1*, void*);   // 0x0000000140B3EEC0
extern "C" unsigned long long strlen(const char*);

// 0x00000001409B3F10
void sub_00000001409B3F10(unsigned char nArg1, unsigned char nArg2)
{
    BinField aLocal3[] = 
    {
        {"Def", 2, 0, 0, nullptr},
        {"LevelId", 2, 0, 4, nullptr},
        {"Populate", 2, 0, 8, nullptr},
        {"Logicals", 2, 0, 12, nullptr},
        {"Outdoors", 2, 0, 16, nullptr},
        {"Animate", 2, 0, 20, nullptr},
        {"KillEdge", 2, 0, 24, nullptr},
        {"FillBlanks", 2, 0, 28, nullptr},
        {"SizeX", 2, 0, 36, nullptr},
        {"SizeY", 2, 0, 40, nullptr},
        {"AutoMap", 2, 0, 44, nullptr},
        {"Scan", 2, 0, 48, nullptr},
        {"Pops", 2, 0, 52, nullptr},
        {"PopPad", 2, 0, 56, nullptr},
        {"Files", 2, 0, 60, nullptr},
        {"File1", 1, 59, 64, nullptr},
        {"File2", 1, 59, 124, nullptr},
        {"File3", 1, 59, 184, nullptr},
        {"File4", 1, 59, 244, nullptr},
        {"File5", 1, 59, 304, nullptr},
        {"File6", 1, 59, 364, nullptr},
        {"Dt1Mask", 2, 0, 424, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_1409B3F10* pLocal1 = (Object_1409B3F10*)DataTablesGetInstance(nArg1);
    Object_1409B3F10_1 tLocal2;
    sub_00000001409C4A40(&pLocal1->n14B8, sub_00000001409BC100(&tLocal2, nArg1, (void*)"LvlPrest", aLocal3));
    sub_0000000140947C70(&tLocal2);
    Object_1409B3F10_2* pLocal4 = (Object_1409B3F10_2*)sub_00000001409CC720(&pLocal1->n14B8);
    unsigned long long nLocal5 = 0;
    for (; (void*)nLocal5 < sub_00000001404E9990(&pLocal1->n14B8); ++nLocal5, pLocal4 = (Object_1409B3F10_2*)(&pLocal4->n1AC))
    {
        unsigned int nLocal6 = 0;
        for (; nLocal6 < 6; ++nLocal6)
        {
            sub_00000001409B6450((void*)"data\\global\\tiles", &pLocal4->a40[nLocal6]);
        }
    }
    if (nArg2)
    {
        pLocal4 = (Object_1409B3F10_2*)sub_00000001409CC720(&pLocal1->n14B8);
        ((Class_1409B3F10_1409CF290*)(&pLocal1->n1920))->sub_00000001409CF290((void*)((long long)sub_00000001404E9990(&pLocal1->n14B8) * 6));
        unsigned long long nLocal8 = 0;
        for (; (void*)nLocal8 < sub_00000001404E9990(&pLocal1->n14B8); ++nLocal8, pLocal4 = (Object_1409B3F10_2*)(&pLocal4->n1AC))
        {
            unsigned int nLocal9 = 0;
            for (; nLocal9 < 6; ++nLocal9)
            {
                if (strlen((const char*)(&pLocal4->a40[nLocal9])) > 1)
                {
                    sub_0000000140B3EEC0(nArg1, (Object_140B3EEC0_1*)((Class_1409B3F10_1409C4C20*)(&pLocal1->n1920))->sub_00000001409C4C20((void*)(nLocal8 * 6 + (unsigned long long)nLocal9)), &((Object_1409B3F10_4*)(&pLocal4->a40[nLocal9]))->n00);
                }
            }
        }
    }
}
