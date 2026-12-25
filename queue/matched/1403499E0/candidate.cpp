// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140355A80;
struct Object_140356B90;
struct Object_1403499E0;
struct Object_1403499E0_1;
struct Object_1403499E0_2;
struct Object_1403499E0_3;
struct Bits8_1_1 { unsigned char : 1; unsigned char b : 1; };
struct Object_1403499E0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_1403499E0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1403499E0_2
{
    Object_1403499E0_2() = default;
    Object_1403499E0_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_1403499E0_3
{
    long long _unk0x00[36];
};

void* sub_0000000140355A80(Object_140355A80*, Object_1403499E0_2, Object_1403499E0_2);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1403499E0_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_0000000140369580();   // 0x0000000140369580
void sub_0000000140369D20(int);   // 0x0000000140369D20
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
bool sub_000000014158F9C0();   // 0x000000014158F9C0
bool sub_000000014197B870();   // 0x000000014197B870
void sub_000000014197BD80();   // 0x000000014197BD80
void* sub_000000014197C4D0(int);   // 0x000000014197C4D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001403499E0
bool sub_00000001403499E0(Object_1403499E0* pArg1)
{
    LogWrite("Platform", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 909, "sPlatformNetworkDisconnected triggered for user index %d", pArg1->n0C);
    if (pArg1->n0C == sub_0000000140367E00())
    {
        Object_1403499E0_1* pLocal1 = (Object_1403499E0_1*)sub_000000014197C4D0(pArg1->n0C);
        if (pLocal1 && ((Bits8_1_1*)&pLocal1->n00)->b)
        {
        }
        else
        {
            if (!sub_0000000140369580())
            {
                sub_0000000140369D20(8);
            }
            if (sub_000000014158F9C0())
            {
                Object_1403499E0_3 tLocal2;
                UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal2), sub_000000014035B680_Arg((void*)"SystemMessage", (void*)13), sub_000000014035B680_Arg((void*)"PlatformDisconnect", (void*)18)));
                sub_0000000140356B90((Object_140356B90*)(&tLocal2));
            }
            if (sub_000000014197B870())
            {
                sub_000000014197BD80();
            }
        }
    }
    return true;
}
