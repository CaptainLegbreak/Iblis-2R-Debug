// iblis: std:c++17
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Name_142B67200
{
    void* _unk0x00[8];
};
struct Permutation_142B67200
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
};
struct ShaderFile_142B67200
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x6F];
    unsigned char n70;                  // 0x70
};
struct Found_142B67200
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int _unk0x0C;
    unsigned char n10;                  // 0x10
};
struct Iterator_142B67200
{
    void* _unk0x00[3];
};
struct Option_142B67200
{
    void* _unk0x00[5];
};
struct LootFilterString;
struct Object_142B77FB0;
struct String_140335510
{
    String_140335510();   // 0x0000000140339830
    ~String_140335510();   // 0x0000000140335510
    void* p00;                          // 0x00
    char a08[32];                       // 0x08
};

void* Format(void*, void*, ...);   // 0x00000001404109E0
void* c_str(void*);   // 0x000000014033DC20
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403C2A10(void*);   // 0x00000001403C2A10
void* sub_00000001403C2E20(void*);   // 0x00000001403C2E20
bool sub_0000000141584510(D2AssertSite*, void*, void* const&, void* const&);   // 0x0000000141584510
// iblis: differs a report that takes its values by reference
bool sub_00000001415B2E10(D2AssertSite*, void*, void* const&);   // 0x00000001415B2E10
// iblis: differs a report that takes its values by reference
bool sub_0000000142B6A280(D2AssertSite*, void*, void* const&, void* const&, void* const&);   // 0x0000000142B6A280
// iblis: differs a report that takes its values by reference
bool sub_0000000142B6EF90(void*, void*);   // 0x0000000142B6EF90
void* sub_0000000142B6F850(void*);   // 0x0000000142B6F850
void* sub_0000000142B742F0(void*);   // 0x0000000142B742F0
void* sub_0000000142B74E10(void*);   // 0x0000000142B74E10
void* sub_0000000142B74FF0(void*, void*);   // 0x0000000142B74FF0
void* sub_0000000142B75E70(void*, void*, void*);   // 0x0000000142B75E70
void* sub_0000000142B77FB0(Object_142B77FB0*);   // 0x0000000142B77FB0
void* sub_0000000142B77FE0(void*);   // 0x0000000142B77FE0

struct Class_142B67200
{
    char _unk0x00[0xB0];
    Name_142B67200 aB0[1];              // 0xB0
    int sub_0000000142B67200(ShaderFile_142B67200& shaderFile, void* pImplementations);   // 0x0000000142B67200
};

// 0x0000000142B67200
int Class_142B67200::sub_0000000142B67200(ShaderFile_142B67200& shaderFile, void* pImplementations)
{
    int nIndex = 0;
    void* pList = pImplementations;
    Permutation_142B67200* pIt = (Permutation_142B67200*)sub_0000000142B742F0(pList);
    void* pEnd = sub_0000000142B74E10(pList);
    for (; pIt != pEnd; ++pIt)
    {
        Permutation_142B67200& tPermutation = *pIt;
        void* pOptions = &shaderFile.n70;
        Iterator_142B67200 tFound;
        sub_0000000142B75E70(pOptions, &tFound, &tPermutation.n00);
        void* pOptions2 = &shaderFile.n70;
        Iterator_142B67200 tEnd;
#line 771 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader.cpp"
        BC_ASSERT_HAND(sub_0000000142B6EF90(&tFound, sub_0000000142B74FF0(pOptions2, &tEnd)), (this, &tPermutation, &shaderFile), "found != shaderFile.permutationOptions.end()", "\"Missing permutation in shader.\"", sub_0000000141584510, (void*)"Missing permutation in shader.", c_str(&aB0[tPermutation.n00]), c_str((void*)&shaderFile.n00));
        String_140335510 tValue;
        if (tPermutation.p08)
        {
            sub_0000000140387B90((LootFilterString*)&tValue, tPermutation.p08);
        }
        else
        {
            Format(&tValue, (void*)"%d", tPermutation.n10);
        }
        unsigned int nChoice = 0;
        void* pNames = &((Found_142B67200*)sub_0000000142B6F850(&tFound))->n10;
        Option_142B67200* pName = (Option_142B67200*)sub_00000001403C2A10(pNames);
        void* pNameEnd = sub_00000001403C2E20(pNames);
        for (; pName != pNameEnd; ++pName)
        {
            void* pOption = pName;
            if (sub_000000014034CF20(pOption, &tValue))
            {
                nIndex += ((Found_142B67200*)sub_0000000142B6F850(&tFound))->n08 * nChoice;
                break;
            }
            ++nChoice;
        }
#line 791 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader.cpp"
        BC_ASSERT_HAND(nChoice < (unsigned int)(long long)sub_00000001403B8000(&((Found_142B67200*)sub_0000000142B6F850(&tFound))->n10), (this, &tPermutation, &tValue, &shaderFile), "choice < uint(found->second.options.size())", "\"Invalid permutation value in shader\"", sub_0000000142B6A280, (void*)"Invalid permutation value in shader", c_str(&aB0[tPermutation.n00]), c_str(&tValue), c_str((void*)&shaderFile.n00));
    }
#line 793 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader.cpp"
    BC_ASSERT_HAND(sub_0000000142B77FB0((Object_142B77FB0*)pImplementations) == sub_0000000142B77FE0(&shaderFile.n70), (&shaderFile), "implementations.size() == shaderFile.permutationOptions.size()", "\"Need to provide permutation\"", sub_00000001415B2E10, (void*)"Need to provide permutation", c_str((void*)&shaderFile.n00));
    return nIndex;
}
