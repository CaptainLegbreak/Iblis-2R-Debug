// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F6320;
struct Object_1452F6320_1;
struct Object_1452F6320_1
{
    char _unk0x00[0x18];
};
struct Object_1452F6320
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
int sub_0000000140875C20();   // 0x0000000140875C20
int sub_0000000144B25730();   // 0x0000000144B25730
int sub_0000000144F31950(void*, void*, void*, int, int, int, void*, int);   // 0x0000000144F31950
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_00000001451927A0(void*);   // 0x00000001451927A0

// 0x00000001452F6320
int sub_00000001452F6320(Object_1452F6320* pArg1, void* pArg2, long long nArg3, int nArg4, int nArg5, void* pArg6, long long nArg7)
{
    if (nArg3 <= (unsigned long long)(unsigned int)sub_0000000140875C20())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(length <= static_cast<uint>(blz::numeric_limits<int>::max()))", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\RegEx.cpp", 81);
        sub_0000000144FEBC80();
    }
    if (nArg4 >= sub_0000000144B25730())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(startoffset >= blz::numeric_limits<int>::min())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\RegEx.cpp", 82);
        sub_0000000144FEBC80();
    }
    if (nArg4 <= sub_0000000140875C20())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(startoffset <= blz::numeric_limits<int>::max())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\RegEx.cpp", 83);
        sub_0000000144FEBC80();
    }
    if (nArg7 <= (unsigned long long)((unsigned int)sub_0000000140875C20() / 2))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(matchLength <= (static_cast<uint>(blz::numeric_limits<int>::max()) / 2))", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\RegEx.cpp", 84);
        sub_0000000144FEBC80();
    }
    if (pArg6 && nArg7 != 0)
        return sub_0000000144F31950(pArg1->p00, pArg1->p08, pArg2, (int)nArg3, nArg4, nArg5, pArg6, *(int*)&nArg7 << 1);
    else
    {
        Object_1452F6320_1 tLocal1;
        VectorConstructorIterator(&tLocal1, 8, 3, (void(*)(void*))sub_00000001451927A0);
        return sub_0000000144F31950(pArg1->p00, pArg1->p08, pArg2, (int)nArg3, nArg4, nArg5, &tLocal1, 6);
    }
}
