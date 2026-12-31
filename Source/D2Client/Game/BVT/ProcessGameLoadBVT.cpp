// Source/D2Client/Game/BVT/ProcessGameLoadBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/GlobalInitParams.h"
#include <initializer_list>
#include <new>
void* operator new(size_t nSize, void* pWhere) noexcept;   // 0x0000000140335550
// iblis: differs the placement form of <new>, by its own signature
#include "intrin.h"
#include "D2UI/UISystem.h"
#include "bc/assert.h"
#include "D2Client/BVTPrivate.h"
#include "D2Client/Types.h"


struct Duration_1403430C0;
struct Interface_1407887F0;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_140786290;
struct Object_140787BD0;
struct D2FrontEndCharacterStrc;
struct Object_14078B590;
struct Object_1419CFBB0;
struct Value_140F54600;

enum class Byte : unsigned char {};

struct Duration_1403430C0
{
    Duration_1403430C0(const int&, int);   // 0x00000001403430C0
    void* sub_0000000140347B40();   // 0x0000000140347B40
    long long n00;                      // 0x00
};
struct Interface_1407887F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140786290
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
};
struct D2FrontEndCharacterStrc
{
    char _unk0x00[0x124];
    unsigned char gameVersion;                     // 0x124
};
struct Object_140787BD0
{
    unsigned char n00;                      // 0x00
};
struct Object_14078B590
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    char _unk0x14;
    unsigned char n15;                      // 0x15
    short _unk0x16;
    void* _unk0x18[4];
};
struct Value_140F54600
{
    Value_140F54600(void*);   // 0x0000000140F54600
    // iblis: differs a constructor
    ~Value_140F54600();   // 0x0000000140787B80
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[16];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C

namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0


void sub_0000000140368E80();   // 0x0000000140368E80
void sub_00000001408CF8B0();   // 0x00000001408CF8B0

enum class SaveMode : unsigned char { Full = 1 };
// A saved game, as the header of its file has it.
struct SaveData
{
    SaveData();                             // 0x00000001407862C0
    // iblis: differs a constructor
    ~SaveData();                            // 0x0000000140787BA0

    int n00;                                // 0x00
    void* p08;                              // 0x08
    char a10[0x114];                        // 0x10
    SaveMode eMode;                         // 0x124
    char a125[0xCDB];                       // 0x125
};
struct FoundFile
{
    char szPath[0x30C];                     // 0x000
    char szName[0x30C];                     // 0x30C
};
void sub_00000001419A8B80(const char* szFolder, const char* szPattern, bool bAll, bcFunction<bool(const FoundFile&)> fnFound);   // 0x00000001419A8B80
// iblis: differs what it takes last is a callback by value

// 0x0000000140773160
void sub_0000000140773160()
{
    BVTSteps tSteps = sub_00000001408CFCA0("bvt_newchar", 0);
    sub_00000001408CD280(tSteps);
}

// 0x00000001407731A0
void sub_00000001407731A0()
{
    const char* szName = "bvt_loadexist";
    int nClass = 0;
    BVTSteps tSteps = {
        { [szName]() {
            void* pLocal1 = &GetGlobalInitParams().realm;
            void* pLocal2 = (void*)szName;
            sub_0000000140F8E2D0(pLocal2, pLocal1);
        }, 3000 },
        { []() { sub_00000001408CF780(1); }, 3000 },
        { [szName, nClass]() {
            sub_00000001408CFA80((void*)szName, nClass, 0, 0);
            sub_00000001408CF2C0((void*)szName);
        }, 3000 },
        { []() { sub_00000001408CF460(); }, 3000 },
        { [nClass]() { ((int(*)(int))sub_00000001408CF8D0)(nClass); }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x0000000140773410
void sub_0000000140773410()
{
    const char* szName = "bvt_hardcore";
    int nClass = 0;
    BVTSteps tSteps = {
        { [szName]() {
            void* pLocal1 = &GetGlobalInitParams().realm;
            void* pLocal2 = (void*)szName;
            sub_0000000140F8E2D0(pLocal2, pLocal1);
        }, 3000 },
        { []() { sub_00000001408CF780(1); }, 3000 },
        { [szName, nClass]() {
            sub_00000001408CFA80((void*)szName, nClass, 1, 1);
            sub_00000001408CF2C0((void*)szName);
        }, 3000 },
        { []() {
            if (sub_0000000140336690())
                sub_000000014059D430(2);
        }, 3000 },
        { []() { sub_00000001408CF460(); }, 3000 },
        { []() {
            void* deceasedHardcoreModal = UISystem::GetPanel("DismissableModal");
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
            BC_ASSERT_TEXT(deceasedHardcoreModal && sub_000000014038FF10((Object_14038FF10*)deceasedHardcoreModal), "deceasedHardcoreModal && deceasedHardcoreModal->GetVisible()");
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
            BC_ASSERT_TEXT(!UnitGetControl(UnitGetControlIndex()), "!UnitGetControl()");
        }, 3000 } };
    sub_00000001408CD2A0(tSteps, true);
}

// 0x00000001407736D0
void sub_00000001407736D0()
{
    const char* szName = "bvt_delete";
    int nClass = 0;
    BVTSteps tSteps = {
        { [szName]() {
            void* pLocal1 = &GetGlobalInitParams().realm;
            void* pLocal2 = (void*)szName;
            sub_0000000140F8E2D0(pLocal2, pLocal1);
        }, 3000 },
        { []() { sub_00000001408CF780(1); }, 3000 },
        { [szName, nClass]() {
            sub_00000001408CFA80((void*)szName, nClass, 0, 0);
            sub_00000001408CF2C0((void*)szName);
        }, 3000 },
        { []() {
            if (sub_0000000140336690())
            {
                sub_000000014059D430(1);
                return;
            }
            void* pLocal1 = UISystem::GetPanel("CharacterSelectPanel");
            void* pLocal2 = sub_00000001406A2C30(pLocal1, (void*)"DeleteCharacter");
            ((Interface_1407887F0*)pLocal2)->vf24();
        }, 3000 },
        { [szName]() {
            Object_14038FF10* deleteCharacterModal = (Object_14038FF10*)UISystem::GetPanel("DeleteCharacterModal");
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
            BC_ASSERT_TEXT(deleteCharacterModal && sub_000000014038FF10(deleteCharacterModal), "deleteCharacterModal && deleteCharacterModal->GetVisible()");
            Object_14078B590 tLocal2 = {};
            if (sub_0000000140336690())
            {
                tLocal2.n10 = 0;
                Object_140356B90 tLocal3;
                void* pLocal4 = sub_0000000140355A80(&tLocal3, D2UINameStrc("InputMessage", 12), D2UINameStrc("ControllerActionBegin", 21));
                UISystem::Broadcast(sub_00000001405B5AC0(pLocal4, &tLocal2));
                sub_0000000140356B90(&tLocal3);
                return;
            }
            tLocal2.n10 = 13;
            tLocal2.n15 = 0;
            Object_140356B90 tLocal5;
            void* pLocal6 = sub_0000000140355A80(&tLocal5, D2UINameStrc("InputMessage", 12), D2UINameStrc("KeyDown", 7));
            UISystem::Broadcast(sub_00000001405B5AC0(pLocal6, &tLocal2));
            sub_0000000140356B90(&tLocal5);
        }, 3000 },
        { [szName]() {
#line 138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
            BC_ASSERT_TEXT(!sub_0000000140790B80((void*)&(const Value_140F54600&)Value_140F54600((void*)szName)), "!FrontEndCharacter::Interface::GetCharacterIndexByName(characterName).has_value()");
        }, (long long)Duration_1403430C0(6000, 0).sub_0000000140347B40() } };
    sub_00000001408CD2A0(tSteps, true);
}

// 0x00000001407739C0
void sub_00000001407739C0()
{
    static BVTSteps s_tSteps;
    if (s_tSteps.empty())
    {
        const blz::string sGameVersion("bvtgameversion");
        auto fnAddSave = [&sGameVersion](blz::string sName) {
            BVTSteps tSteps = {
                { [sGameVersion]() {
                    void* pLocal1 = &GetGlobalInitParams().realm;
                    void* pLocal2 = sub_000000014033DC20((void*)&sGameVersion);
                    sub_0000000140F8E2D0(pLocal2, pLocal1);
                }, 3000 },
                { []() { ((int(*)(int))sub_00000001408CF780)(1); }, 3000 },
                { [sGameVersion, sName]() {
                    void* pLocal1 = sub_000000014033DC20((void*)&sName);
                    void* pLocal2 = sub_000000014033DC20((void*)&sGameVersion);
                    sub_00000001408CFC20(pLocal2, pLocal1);
                    sub_00000001408CF2C0(sub_000000014033DC20((void*)&sGameVersion));
                }, 3000 },
                { []() { sub_00000001408CF500(0); }, 3000 },
                { [sName]() {
                    if (0 != 0)
                        sub_0000000140781A80((void*)&sName);
                    ((int(*)())sub_00000001408CF9E0)();
                }, 3000 },
                { []() { sub_0000000140368E80(); }, 3000 },
                { [sGameVersion]() {
                    void* pLocal1 = &GetGlobalInitParams().realm;
                    void* pLocal2 = sub_000000014033DC20((void*)&sGameVersion);
                    sub_0000000140F8E2D0(pLocal2, pLocal1);
                }, 3000 } };
            s_tSteps.insert(s_tSteps.end(), tSteps.begin(), tSteps.end());
        };
        auto fnAddFolder = [&fnAddSave](const char* szFolder, bool bAll) {
            sub_00000001419A8B80(szFolder, ".*\\.d2s", bAll, [&szFolder, &fnAddSave](const FoundFile& tFile) {
                char szPath[0x30C] = {};
                sub_0000000140783820(szPath, (void*)szFolder);
                sub_0000000140340B70(szPath, (void*)tFile.szName);
                SaveData tSave;
                if (!sub_0000000140F51980(szPath, (Object_1407862C0*)&tSave))
                {
                    LogWrite("\"BVT\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 204, "Failed to load save data for: %s", szPath);
                    return true;
                }
                if (sub_0000000140F518D0((Object_1407862C0*)&tSave))
                {
                    LogWrite("\"BVT\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 212, "Skipping ladder character: %s", szPath);
                    return true;
                }
                if (sub_0000000140F51940((Object_1407862C0*)&tSave))
                {
                    LogWrite("\"BVT\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 217, "Skipping dead HC character: %s", szPath);
                    return true;
                }
                fnAddSave(blz::string(szPath));
                return true;
            });
        };
        fnAddFolder("data/playtest", false);
        fnAddFolder("data/playtest/bvttest_saves", true);
    }
    sub_00000001408CD2A0(s_tSteps, true);
}

// 0x0000000140773AE0
void sub_0000000140773AE0()
{
    static BVTSteps s_tSteps;
    if (s_tSteps.empty())
    {
        const blz::string sGameVersion("bvtgameversion");
        auto fnAddSave = [&sGameVersion](blz::string sName, const SaveData& tSave) {
            {
                BVTSteps tSteps = {
                    { [sGameVersion]() {
                        void* pLocal1 = &GetGlobalInitParams().realm;
                        void* pLocal2 = sub_000000014033DC20((void*)&sGameVersion);
                        sub_0000000140F8E2D0(pLocal2, pLocal1);
                    }, 3000 },
                    { []() { sub_00000001408CF780(1); }, 3000 },
                    { [sGameVersion, sName]() {
                        void* pLocal1 = sub_000000014033DC20((void*)&sName);
                        void* pLocal2 = sub_000000014033DC20((void*)&sGameVersion);
                        sub_00000001408CFC20(pLocal2, pLocal1);
                        sub_00000001408CF2C0(sub_000000014033DC20((void*)&sGameVersion));
                    }, 3000 },
                    { []() { sub_00000001408CF500(0); }, 3000 },
                    { []() { sub_00000001408CF9E0(); }, 3000 },
                    { []() { sub_0000000140368E80(); }, 3000 } };
                s_tSteps.insert(s_tSteps.end(), tSteps.begin(), tSteps.end());
            }
            if (tSave.eMode == SaveMode::Full)
            {
                BVTSteps tSteps = {
                    { []() { sub_00000001408CF8B0(); }, 3000 },
                    { [sGameVersion, sName]() {
                        D2FrontEndCharacterStrc* pLocal1 = (D2FrontEndCharacterStrc*)sub_00000001408CF380(sub_000000014033DC20((void*)&sGameVersion));
                        if (pLocal1 && (*(E8*)&pLocal1->gameVersion) == (E8)1)
                        {
                            LogWrite("Bvt", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 289, "Converting from Classic to Expansion: %s", sub_000000014033DC20((void*)&sName));
                            sub_00000001408CF660();
                        }
                    }, 3000 },
                    { []() { sub_00000001408CF500(0); }, 3000 },
                    { []() { sub_00000001408CF9E0(); }, 3000 },
                    { []() { sub_0000000140368E80(); }, 3000 } };
                s_tSteps.insert(s_tSteps.end(), tSteps.begin(), tSteps.end());
            }
            {
                BVTSteps tSteps = {
                    { []() { sub_00000001408CF8B0(); }, 3000 },
                    { [sGameVersion, sName]() {
                        D2FrontEndCharacterStrc* pLocal1 = (D2FrontEndCharacterStrc*)sub_00000001408CF380(sub_000000014033DC20((void*)&sGameVersion));
                        if (pLocal1)
                        {
                            if (Byte(pLocal1->gameVersion) == Byte(2))
                            {
                                LogWrite((char const*)"Bvt", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 322, (char const*)"Converting from Expansion to Garden: %s", sub_000000014033DC20((void*)&sName));
                                sub_00000001408CF660();
                                return;
                            }
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
                            BC_ASSERT_TEXT(Byte(pLocal1->gameVersion) == Byte(3), "character->charVersionInfo.gameVersion == GameVersion::Garden");
                        }
                    }, 3000 },
                    { []() { sub_00000001408CF500(0); }, 3000 },
                    { []() { sub_00000001408CF9E0(); }, 3000 },
                    { []() { sub_0000000140368E80(); }, 3000 } };
                s_tSteps.insert(s_tSteps.end(), tSteps.begin(), tSteps.end());
            }
            s_tSteps.push_back(DebugMacroStep([sGameVersion, sName]() {
                D2FrontEndCharacterStrc* pLocal1 = (D2FrontEndCharacterStrc*)sub_00000001408CF380(sub_000000014033DC20((void*)&sGameVersion));
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
                BC_ASSERT_TEXT(!pLocal1 || Byte(pLocal1->gameVersion) == Byte(3), "character->charVersionInfo.gameVersion == GameVersion::Garden");
            }, 3000));
            s_tSteps.push_back(DebugMacroStep([sGameVersion]() {
                void* pLocal1 = SaveSystem::Get();
                sub_00000001419CFBB0((Object_1419CFBB0*)pLocal1, 0);
                void* pLocal2 = &GetGlobalInitParams().realm;
                void* pLocal3 = sub_000000014033DC20((void*)&sGameVersion);
                sub_0000000140F8E2D0(pLocal3, pLocal2);
                void* pLocal4 = SaveSystem::Get();
                sub_00000001419CFBB0((Object_1419CFBB0*)pLocal4, 0);
            }, 3000));
        };
        auto fnAddFolder = [&fnAddSave](const char* szFolder, bool bAll) {
            sub_00000001419A8B80(szFolder, ".*\\.d2s", bAll, [&szFolder, &fnAddSave](const FoundFile& tFile) {
                char szPath[0x30C] = {};
                sub_0000000140783820(szPath, (void*)szFolder);
                sub_0000000140340B70(szPath, (void*)tFile.szName);
                SaveData tSave;
                if (!sub_0000000140F51980(szPath, (Object_1407862C0*)&tSave))
                {
                    LogWrite("\"BVT\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 380, "Failed to load save data for: %s", szPath);
                    return true;
                }
                if (sub_0000000140F518D0((Object_1407862C0*)&tSave))
                {
                    LogWrite("\"BVT\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 388, "Skipping ladder character: %s", szPath);
                    return true;
                }
                if (sub_0000000140F51940((Object_1407862C0*)&tSave))
                {
                    LogWrite("\"BVT\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 393, "Skipping dead HC character: %s", szPath);
                    return true;
                }
                fnAddSave(blz::string(szPath), tSave);
                return true;
            });
        };
        fnAddFolder("data/playtest", false);
        fnAddFolder("data/playtest/bvttest_saves", true);
    }
    sub_00000001408CD2A0(s_tSteps, true);
}

// 0x0000000140786290
void* sub_0000000140786290(Object_140786290* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n02 = 1;
    return pArg1;
}

// 0x00000001407862C0
void* sub_00000001407862C0(Object_1407862C0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = 0;
    pArg1->n10 = *(unsigned char*)gszEmptyAssertText;
    __stosb((unsigned char*)(&pArg1->n11), 0, 255);
    __stosb((unsigned char*)(&pArg1->n110), 0, 16);
    pArg1->n120 = 0;
    pArg1->n121 = 0;
    sub_0000000140786290((Object_140786290*)(&pArg1->n122));
    pArg1->n126 = 0;
    pArg1->n128 = 0;
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n140, 184, 16, (void(*)(void*))sub_000000014052EE80);
    __stosb((unsigned char*)(&pArg1->nCC0), 0, 64);
    __stosb((unsigned char*)(&pArg1->nD00), 0, 16);
    __stosb((unsigned char*)(&pArg1->nD10), 0, 16);
    __stosb((unsigned char*)(&pArg1->nD20), 0, 64);
    __stosb((unsigned char*)(&pArg1->nD60), 0, 64);
    pArg1->nDA0 = 0;
    __stosb((unsigned char*)(&pArg1->nDA4), 0, 16);
    __stosb((unsigned char*)(&pArg1->nDB4), 0, 32);
    __stosb((unsigned char*)(&pArg1->nDD4), 0, 16);
    __stosb((unsigned char*)(&pArg1->nDE4), 0, 4);
    __stosb((unsigned char*)(&pArg1->nDE8), 0, 8);
    sub_0000000140786540(&pArg1->nDE8);
    __stosb((unsigned char*)(&pArg1->nDF0), 0, 3);
    pArg1->nDF3 = 0;
    return pArg1;
}

// 0x0000000140787BD0
void sub_0000000140787BD0(Object_140787BD0* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n00, 184, 16, (void(*)(void*))(void*)FreeBuffer_140366EE0);
}

struct String_140335510_in88B40
{
    String_140335510_in88B40(const String_140335510_in88B40&);
    ~String_140335510_in88B40();   // 0x0000000140335510
    void* _unk0x00[4];
};
struct Name_14078A060_in88B40
{
    const char* p00;                    // 0x00
};
enum class Mode_140788B40 : unsigned char
{
    kFull = 1
};
struct Value_140784040
{
    Value_140784040(const char*);   // 0x0000000140784040
    Value_140784040(const Value_140784040&);
    long long _unk0x00[5];
};
struct Object_1407764A0
{
    Object_1407764A0(Value_140784040);   // 0x00000001407764A0
    Object_1407764A0(const Object_1407764A0&);
    void* _unk0x00[5];
};
struct Empty_140778430 {};
struct Object_140778430
{
    Object_140778430(Empty_140778430);   // 0x0000000140778430
    Object_140778430(const Object_140778430&);
    void* _unk0x00[5];
};
struct Value_140784780
{
    Value_140784780(const char*, String_140335510_in88B40&);   // 0x0000000140784780
    Value_140784780(const Value_140784780&);
    long long _unk0x00[10];
};
struct Object_140777380
{
    Object_140777380(Value_140784780);   // 0x0000000140777380
    Object_140777380(const Object_140777380&);
    void* _unk0x00[5];
};
struct Empty_140776B10 {};
struct Object_140776B10
{
    Object_140776B10(Empty_140776B10);   // 0x0000000140776B10
    Object_140776B10(const Object_140776B10&);
    void* _unk0x00[5];
};
struct Empty_140777170 {};
struct Object_140777170
{
    Object_140777170(Empty_140777170);   // 0x0000000140777170
    Object_140777170(const Object_140777170&);
    void* _unk0x00[5];
};
struct Empty_140776910 {};
struct Object_140776910
{
    Object_140776910(Empty_140776910);   // 0x0000000140776910
    Object_140776910(const Object_140776910&);
    void* _unk0x00[5];
};
struct Empty_1407777A0 {};
struct Object_1407777A0
{
    Object_1407777A0(Empty_1407777A0);   // 0x00000001407777A0
    Object_1407777A0(const Object_1407777A0&);
    void* _unk0x00[5];
};
struct Value_140783E60
{
    Value_140783E60(const char*, String_140335510_in88B40&);   // 0x0000000140783E60
    Value_140783E60(const Value_140783E60&);
    long long _unk0x00[10];
};
struct Object_140776240
{
    Object_140776240(Value_140783E60);   // 0x0000000140776240
    Object_140776240(const Object_140776240&);
    void* _unk0x00[5];
};
struct Empty_140779090 {};
struct Object_140779090
{
    Object_140779090(Empty_140779090);   // 0x0000000140779090
    Object_140779090(const Object_140779090&);
    void* _unk0x00[5];
};
struct Empty_140777DC0 {};
struct Object_140777DC0
{
    Object_140777DC0(Empty_140777DC0);   // 0x0000000140777DC0
    Object_140777DC0(const Object_140777DC0&);
    void* _unk0x00[5];
};
struct Empty_140777CC0 {};
struct Object_140777CC0
{
    Object_140777CC0(Empty_140777CC0);   // 0x0000000140777CC0
    Object_140777CC0(const Object_140777CC0&);
    void* _unk0x00[5];
};
struct Empty_140778E80 {};
struct Object_140778E80
{
    Object_140778E80(Empty_140778E80);   // 0x0000000140778E80
    Object_140778E80(const Object_140778E80&);
    void* _unk0x00[5];
};
struct Value_1407850D0
{
    Value_1407850D0(const char*, String_140335510_in88B40&);   // 0x00000001407850D0
    Value_1407850D0(const Value_1407850D0&);
    long long _unk0x00[10];
};
struct Object_140778540
{
    Object_140778540(Value_1407850D0);   // 0x0000000140778540
    Object_140778540(const Object_140778540&);
    void* _unk0x00[5];
};
struct Empty_140777270 {};
struct Object_140777270
{
    Object_140777270(Empty_140777270);   // 0x0000000140777270
    Object_140777270(const Object_140777270&);
    void* _unk0x00[5];
};
struct Empty_1407775A0 {};
struct Object_1407775A0
{
    Object_1407775A0(Empty_1407775A0);   // 0x00000001407775A0
    Object_1407775A0(const Object_1407775A0&);
    void* _unk0x00[5];
};
struct Empty_140778950 {};
struct Object_140778950
{
    Object_140778950(Empty_140778950);   // 0x0000000140778950
    Object_140778950(const Object_140778950&);
    void* _unk0x00[5];
};
struct Value_140784D20
{
    Value_140784D20(const char*, String_140335510_in88B40&);   // 0x0000000140784D20
    Value_140784D20(const Value_140784D20&);
    long long _unk0x00[10];
};
struct Object_140778100
{
    Object_140778100(Value_140784D20);   // 0x0000000140778100
    Object_140778100(const Object_140778100&);
    void* _unk0x00[5];
};
struct Value_140784A50
{
    Value_140784A50(const char*);   // 0x0000000140784A50
    Value_140784A50(const Value_140784A50&);
    long long _unk0x00[5];
};
struct Object_140777BB0
{
    Object_140777BB0(Value_140784A50);   // 0x0000000140777BB0
    Object_140777BB0(const Object_140777BB0&);
    void* _unk0x00[5];
};
struct Element_1408D0170_in88B40
{
    Element_1408D0170_in88B40(Object_1407764A0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140778430, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140777380, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140776B10, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140777170, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140776910, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_1407777A0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140776240, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140779090, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140777DC0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140777CC0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140778E80, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140778540, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140777270, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_1407775A0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140778950, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140778100, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170_in88B40(Object_140777BB0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170_in88B40();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Table_1407F3250_in88B40
{
    Table_1407F3250_in88B40(std::initializer_list<Element_1408D0170_in88B40>, void*);   // 0x0000000140768EF0
    // iblis: differs a list of elements is passed
    ~Table_1407F3250_in88B40();   // 0x000000014076A100
    void* sub_0000000140790B60();   // 0x0000000140790B60
    void* sub_0000000140772C20();   // 0x0000000140772C20
    void* sub_00000001407838D0(void*, void*, void*);   // 0x00000001407838D0
    void sub_0000000140790BC0(Element_1408D0170_in88B40&&);   // 0x0000000140790BC0
    void* _unk0x00[3];
};
void* Allocator_1407F3250(void*);   // 0x00000001407680E0
extern Table_1407F3250_in88B40 g_0000000149E8DDC0;   // 0x0000000149E8DDC0
// iblis: differs its types are the ones of the function below

