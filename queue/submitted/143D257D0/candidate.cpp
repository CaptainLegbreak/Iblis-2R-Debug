// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D257D0;
struct Object_143D257D0_1;
struct Object_143D257D0_2;
struct Object_143D257D0_3;
struct Object_143D257D0_4;
struct Object_143D257D0_5;
struct Object_143D2A6C0;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct Object_143D257D0_5
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_143D257D0_4
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_143D257D0_3
{
    char _unk0x00[0x1E188];
    unsigned char n1E188;                   // 0x1E188
    char _unk0x1E189[0x4E57B7];
    unsigned char n503940;                  // 0x503940
};
struct Object_143D257D0_2
{
    void* _unk0x00[3];
};
struct Object_143D257D0_1
{
    void* _unk0x00[5];
};
struct Object_143D257D0
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
namespace bgs { namespace protocol { namespace account { namespace v1 { 
struct GameAccountHandle
{
    GameAccountHandle();   // 0x0000000144B4C5B0
    char _unk0x00[0x28];
};
}}}}

extern char g_000000014861332F[];   // 0x000000014861332F
extern char g_0000000148613353[];   // 0x0000000148613353
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000143C89D80(void*, int);   // 0x0000000143C89D80
void sub_0000000143C89DC0(void*, int);   // 0x0000000143C89DC0
void sub_0000000143C89E00(void*, int);   // 0x0000000143C89E00
bool sub_0000000143D240D0(void*, void*, void*, void*);   // 0x0000000143D240D0
int sub_0000000143D2A6C0(Object_143D2A6C0*, void*, void*);   // 0x0000000143D2A6C0
void* sub_0000000143D31480(void*, void*);   // 0x0000000143D31480
bool sub_0000000143D37310(void*, void*, void*, void*, void*);   // 0x0000000143D37310
void* sub_0000000143D394F0(void*, void*, void*, void*, void*);   // 0x0000000143D394F0
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000143D257D0
bool sub_0000000143D257D0(Object_143D257D0_3* pArg1, void* pArg2, void** pArg3, unsigned char nArg4, Object_143D257D0* pArg5)
{
    (void)(pArg5->n24 != 2 || (_wassert((wchar_t const*)L"lockVariant.lockTypeInUse != AccountLockVariant::LockType::NUM_LOCK_TYPE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x7E8), 0));
    bool bLocal1 = false;
    bgs::protocol::account::v1::GameAccountHandle tLocal2;
    sub_0000000143C89D80(&tLocal2, (int)pArg2);
    sub_0000000143C89E00(&tLocal2, 100);
    sub_0000000143C89DC0(&tLocal2, 0x4F5349);
    Object_143D257D0_1 tLocal3;
    Object_143D257D0_1* pLocal4 = &tLocal3;
    Object_143D257D0_2 tLocal5;
    Object_143D257D0_2* pLocal6 = &tLocal5;
    Object_143D257D0_3* pLocal7 = pArg1;
    void* pLocal8 = (void*)sub_0000000143D2A6C0;
    void* pLocal9;
    void* pLocal10;
    bool bLocal11 = sub_0000000143D37310(&pArg1->n503940, &tLocal2, &pLocal9, &pLocal10, sub_0000000143D31480(pLocal4, sub_0000000143D394F0(pLocal6, &pLocal8, &pLocal7, g_000000014861332F, g_0000000148613353)));
    if (!bLocal11 && nArg4)
        LogWrite((char const*)"BGSAccountStorage", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x7F3, (char const*)"Attempted to get and insert presence for non-tracked game account");
    else if (bLocal11)
    {
        void* pLocal12;
        if (sub_00000001404B6780(&((Object_143D257D0_4*)sub_0000000143D42830((pLocal12 = &pArg1->n1E188, sub_0000000143D42310(pLocal12, pLocal10))))->n80))
        {
            void* pLocal13 = &pArg1->n1E188;
            *pArg3 = *(void**)sub_00000001404B67A0(&((Object_143D257D0_5*)sub_0000000143D42830(sub_0000000143D42310(pLocal13, pLocal10)))->n80);
            bLocal1 = true;
        }
        else if (nArg4)
        {
            if (sub_0000000143D240D0(pArg1, pLocal10, pArg3, pArg5))
                bLocal1 = true;
            else
                LogWrite((char const*)"BGSAccountStorage", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x805, (char const*)"Attempted to insert into gameInfo when full of un-evictable elements");
        }
    }
    bool bLocal14 = bLocal1;
    sub_0000000144B4C600(&tLocal2);
    return bLocal14;
}
