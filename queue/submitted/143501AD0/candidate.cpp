// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_143501AD0;
struct Object_143501AD0_1;
struct Object_143501AD0
{
    void* _unk0x00[2];
};
struct Object_143501AD0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000142FCC1C0(void*);   // 0x0000000142FCC1C0
void sub_00000001435018E0(void*, void*);   // 0x00000001435018E0
void* sub_0000000143501AC0(void*);   // 0x0000000143501AC0
void* operator new(unsigned long long);   // 0x00000001437D54F0
struct Val_143501AD0_0
{
    Val_143501AD0_0(Object_140384120_1*);   // 0x0000000140384120
    Val_143501AD0_0(const Val_143501AD0_0&);   // 0x0000000000000001
    Object_143501AD0 a00;
};
struct New_143501AD0
{
    New_143501AD0(void*, Val_143501AD0_0);   // 0x0000000143501090
    char a00[40];
};
struct Result_143501AD0
{
    Result_143501AD0(void*);   // 0x00000001435018E0
    ~Result_143501AD0();   // 0x0000000000000001
    void* p00;
};

// 0x0000000143501AD0
Result_143501AD0 sub_0000000143501AD0(void* pArg2, void* pArg3)
{
    return Result_143501AD0(new New_143501AD0(sub_0000000143501AC0(pArg2), Val_143501AD0_0((Object_140384120_1*)sub_0000000142FCC1C0(pArg3))));
}
