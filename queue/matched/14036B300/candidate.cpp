// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_14038F940;
struct Object_14038F970;
struct Object_14036B300;
struct Object_14036B300_1;
struct Object_14036B300
{
    char _unk0x00[0x1E67];
    unsigned char n1E67;                // 0x1E67
};
struct Object_14036B300_1
{
    char _unk0x00[0x5C];
    E8 n5C;                             // 0x5C
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_000000014036B090();   // 0x000000014036B090
bool sub_0000000140388880(void*);   // 0x0000000140388880
void* sub_000000014038F940(Object_14038F940*);   // 0x000000014038F940
bool sub_000000014038F970(Object_14038F970*);   // 0x000000014038F970
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x000000014036B300
bool sub_000000014036B300()
{
    if (!sub_000000014036B090())
    {
        return true;
    }
    if (((Object_14036B300*)GetGlobalInitParams())->n1E67 || sub_000000014038F970((Object_14038F970*)sub_000000014038F940((Object_14038F940*)sub_0000000142B78350())))
    {
        return true;
    }
    return sub_0000000140388880(g_0000000149D2C138) && (((Object_14036B300_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n5C == (E8)1 || ((Object_14036B300_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n5C == (E8)2);
}
