// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_143503BA0;
struct Object_143503BA0_1;
struct Object_143503BA0
{
    char _unk0x00[0x9B];
};
struct Object_143503BA0_1
{
    void* _unk0x00[2];
    int _unk0x10;
};

void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_000000014040D270(void*, void*);   // 0x000000014040D270
void* sub_000000014060AA30(void*, void*);   // 0x000000014060AA30
void* sub_00000001419B8230(void*);   // 0x00000001419B8230
bool sub_000000014378E300(char*);   // 0x000000014378E300
bool sub_00000001437975D0(void*);   // 0x00000001437975D0
void* operator new(unsigned long long);   // 0x00000001437D54F0
extern "C" unsigned long long strlen(const char*);
struct Val_143503BA0_0
{
    Val_143503BA0_0(void*);   // 0x0000000140384160
    Val_143503BA0_0(const Val_143503BA0_0&);   // 0x0000000140384160
    Object_143503BA0_1 a00;
};
struct New_143503BA0
{
    New_143503BA0(Val_143503BA0_0, void*, int, void*);   // 0x0000000143504200
    char a00[296];
};

// 0x0000000143503BA0
void* sub_0000000143503BA0(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_143503BA0 tLocal2 = {};
    if (pArg4)
    {
        sub_000000014060AA30(&tLocal2, sub_0000000140362620(sub_00000001419B8230(pArg4)));
    }
    else
    {
        if (!sub_000000014378E300((char*)sub_0000000140396840(pArg2)))
        {
            sub_000000014060AA30(&tLocal2, sub_0000000140396840(pArg1));
        }
    }
    void* pLocal3 = (void*)strlen((const char*)(&tLocal2));
    sub_000000014040D270(&tLocal2, sub_0000000140396840(pArg2));
    if (!sub_00000001437975D0(&tLocal2))
    {
        return 0;
    }
    return new New_143503BA0(Val_143503BA0_0(&tLocal2), pLocal3, nArg3, pArg4);
}
