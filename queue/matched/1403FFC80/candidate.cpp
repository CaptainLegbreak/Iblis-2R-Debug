// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2ClientGlobalsStrc;
struct Value_1403353E0;
struct Object_1403FFC80;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_1403FFC80
{
    char _unk0x00[0xB64];
    unsigned char nB64;                 // 0xB64
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
bool sub_0000000143C5DD70();   // 0x0000000143C5DD70
bool sub_0000000143C5DD80(const Value_1403353E0&, unsigned char);   // 0x0000000143C5DD80
// iblis: differs an object made on the spot is handed on

// 0x00000001403FFC80
bool sub_00000001403FFC80()
{
    unsigned char nLocal1 = (unsigned char)sub_0000000143C5DD70();
    unsigned char nLocal3;
    bool nLocal2 = sub_0000000143C5DD80({ (void const*)"rotw-dlc", (unsigned long long)Allocator_143E5C680(&nLocal3) }, nLocal1) || ((Object_1403FFC80*)GetGlobalInitParams())->nB64;
    return (bool)nLocal2;
}
