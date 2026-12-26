
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_14158E890_2;
struct Object_142A47E70;
struct Object_1404061A0;
struct Object_1404061A0;
struct alignas(8) Object_1404061A0
{
    void* _unk0x00[17];
};

struct Value_140355A80
{
    Value_140355A80(Object_1404061A0, Object_1404061A0);   // 0x0000000140355A80
    // iblis: differs a constructor
    ~Value_140355A80();   // 0x0000000140356B90
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[280];
};

struct Key_14035B680 : Object_1404061A0
{
    void* p88;                          // 0x88
};
Key_14035B680 Str_14035B680(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void sub_0000000140406490();   // 0x0000000140406490
void* sub_0000000140452B80();   // 0x0000000140452B80
void* sub_0000000140452C80();   // 0x0000000140452C80
void sub_00000001406BD7F0(unsigned char, unsigned char);   // 0x00000001406BD7F0
void sub_00000001406BD830(unsigned char);   // 0x00000001406BD830
namespace UISystem { 
void Broadcast(const Value_140355A80&);   // 0x000000014158E890
// iblis: differs the classes the calls show
}
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

// 0x00000001404061A0
void common_flush_all(E8 nArg1)
{
    E8 nLocal1 = (E8)(unsigned char)(nArg1 == E8() ? sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452B80()) : sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452C80()));
    if (nLocal1 == (E8)1)
    {
        sub_00000001406BD830((unsigned char)nArg1);
    }
    else
    {
        sub_00000001406BD7F0((unsigned char)nArg1, 1);
    }
    sub_0000000140406490();
    if (nLocal1 == (E8)2)
    {
        UISystem::Broadcast(nArg1 == E8() ? Value_140355A80(Str_14035B680((void*)"ShowItemsPanelMessage", (void*)21), Str_14035B680((void*)"ResetTimerFiltered", (void*)18))
                                          : Value_140355A80(Str_14035B680((void*)"ShowItemsPanelMessage", (void*)21), Str_14035B680((void*)"ResetTimerUnfiltered", (void*)20)));
    }
}
