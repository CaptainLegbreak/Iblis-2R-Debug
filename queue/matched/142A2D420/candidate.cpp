// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A17370;
struct Object_142A2DE90;
struct Object_142A2D420;
struct Object_142A2D420_1;
struct Object_142A2D420
{
    char _unk0x00[0x1C0];
    Object_142A2D420_1* p1C0;           // 0x1C0
};
struct Object_142A2D420_1
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
extern char g_000000014AFBF360[];   // 0x000000014AFBF360
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
int sub_0000000140343BF0(void*, int);   // 0x0000000140343BF0
void sub_0000000142A2D6E0(void*);   // 0x0000000142A2D6E0
void* sub_0000000142A2DE90(Object_142A2DE90*);   // 0x0000000142A2DE90
int sub_000000014378F7B0(void*, void*, void*, int);   // 0x000000014378F7B0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142A2D420
bool sub_0000000142A2D420()
{
    if (sub_0000000140343BF0(g_000000014AFBF360, 5) > 1)
    {
        return true;
    }
    void* pLocal1 = operator new(80);
    ((Object_142A2D420*)g_000000014AFBF2D0)->p1C0 = pLocal1 ? (Object_142A2D420_1*)sub_0000000142A2DE90((Object_142A2DE90*)pLocal1) : 0;
    int nLocal2 = sub_000000014378F7B0(&((Object_142A2D420*)g_000000014AFBF2D0)->p1C0->n38, (void*)sub_0000000142A2D6E0, ((Object_142A2D420*)g_000000014AFBF2D0)->p1C0, 0x10000);
    return sub_000000014033AD30(&nLocal2) != 0;
}
