// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140383FB0;
struct UNIT;
struct Object_140599DF0;
struct Object_140383FB0
{
    Object_140383FB0(void*, void*);   // 0x0000000140383FB0
    Object_140383FB0(const Object_140383FB0&);
    void* _unk0x00[35];
};
struct Object_140599DF0
{
    long long _unk0x00[32];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036A8A0(Object_140383FB0);   // 0x000000014036A8A0
// iblis: differs an object is passed by value
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0

// 0x0000000140599DF0
bool sub_0000000140599DF0(char nArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal1)
    {
        Object_140599DF0 tLocal2;
        sub_0000000140381040(*(char(*)[0x100])&tLocal2, "playerspawn %c", nArg1);
        int nLocal3;
        return sub_000000014036A8A0(Object_140383FB0(&tLocal2, Allocator_143E5C680(&nLocal3)));
    }
}
