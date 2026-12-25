// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct UNIT;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};

extern char g_0000000149E8DB00[];   // 0x0000000149E8DB00
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014074B310(char(&)[0x64], char const*, ...);   // 0x000000014074B310
int sub_00000001409FF0E0(void*);   // 0x00000001409FF0E0
int sub_00000001409FF100(void*);   // 0x00000001409FF100
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x0000000140749430
void* sub_0000000140749430(unsigned char nArg1)
{
    int nLocal1 = nArg1 ? sub_00000001409FF100(sub_000000014039CEC0(sub_0000000140367E00())) : sub_00000001409FF0E0(sub_000000014039CEC0(sub_0000000140367E00()));
    sub_000000014074B310(*(char(*)[0x64])g_0000000149E8DB00, (char const*)StrGetStringByKey(Object_140384160((void*)"GoldMax")), nLocal1);
    return g_0000000149E8DB00;
}
