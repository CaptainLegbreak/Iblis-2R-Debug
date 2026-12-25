// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall closesocket(void*);
struct Object_142A17370;
struct Object_142A1AAB0;
struct Object_142A1AAB0_1;
struct Object_142A1AAB0_2;
struct Object_142A1AAB0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                  // 0x40
};
struct Object_142A1AAB0_1
{
    void* _unk0x00[2];
};
struct Object_142A1AAB0_2
{
    void* p00;                          // 0x00
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
bool sub_0000000142A22080(void*, void*);   // 0x0000000142A22080
void* sub_0000000142A22250(void*);   // 0x0000000142A22250
void sub_0000000142A222E0(void*);   // 0x0000000142A222E0
void sub_0000000142A282E0(void*, void*);   // 0x0000000142A282E0
void sub_0000000142A28530(void*);   // 0x0000000142A28530
void* sub_0000000142A28790(void*, void*);   // 0x0000000142A28790

// 0x0000000142A1AAB0
void sub_0000000142A1AAB0()
{
    if (!g_000000014AFBF2D0)
    {
        return;
    }
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &((Object_142A1AAB0*)g_000000014AFBF2D0)->n18);
    void* pLocal2 = &((Object_142A1AAB0*)g_000000014AFBF2D0)->n40;
    void* pLocal3;
    sub_0000000142A282E0(pLocal2, &pLocal3);
    Object_142A1AAB0_1 tLocal5;
    void* pLocal4;
    for (; (pLocal4 = &((Object_142A1AAB0*)g_000000014AFBF2D0)->n40, sub_0000000142A22080(&pLocal3, sub_0000000142A28790(pLocal4, &tLocal5))); sub_0000000142A222E0(&pLocal3))
    {
        closesocket(((Object_142A1AAB0_2*)sub_0000000142A22250(&pLocal3))->p00);
    }
    sub_0000000142A28530(&((Object_142A1AAB0*)g_000000014AFBF2D0)->n40);
    sub_0000000141066960(&pLocal1);
}
