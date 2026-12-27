// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1435889C0;
struct Object_1435889C0_1;
struct Object_1435889C0_2;
struct Object_1435889C0_2
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x7];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x1F];
    unsigned char n160;                     // 0x160
};
struct Object_1435889C0_1
{
    char _unk0x00[0x8];
    Object_1435889C0* p08;                  // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
};
struct Object_1435889C0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
int sub_000000014121A0A0(void*, int);   // 0x000000014121A0A0
void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
namespace bcString {
void* Data(void*);   // 0x0000000143544910
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_0000000143588310(void*, void*, void*);   // 0x0000000143588310
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143796870(void*);   // 0x0000000143796870
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435889C0
void sub_00000001435889C0(Object_1435889C0_2* pArg1, Object_1435889C0_1* pArg2, unsigned char nArg3)
{
    if (Byte(nArg3) != Byte(0) && 0 != 1)
        LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp", 656, (char const*)"Failure when resolving host '%s'. Error(%d): %s", bcString::Data(&pArg2->p08->n00), nArg3, tactResultString(nArg3));
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n160);
    sub_0000000143588310(pArg1, pArg2->p08, &pArg2->n18);
    sub_000000014121A0A0(&pArg1->n140, 5);
    sub_0000000143796870(&pArg1->n138);
    sub_0000000140A26BD0(&pLocal1);
}
