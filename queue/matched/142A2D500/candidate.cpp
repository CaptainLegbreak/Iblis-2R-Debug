// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Mapping_140B55870;
struct Object_142A17370;
struct Object_142A2D500;
struct Object_142A2D500
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
};
struct Object_142A17370
{
    char _unk0x00[0x1C0];
    Object_142A2D500* p1C0;                 // 0x1C0
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
extern char g_000000014AFBF360[];   // 0x000000014AFBF360
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
int sub_0000000140343AD0(void*, int);   // 0x0000000140343AD0
void* bcFromSeconds(void*);   // 0x000000014057FE30
bool sub_0000000142A2D920(void*, void*);   // 0x0000000142A2D920
void* sub_0000000142A2E430(void*, int);   // 0x0000000142A2E430
unsigned long sub_0000000142A2EF10(Mapping_140B55870*);   // 0x0000000142A2EF10
void bcDetachThread(void**);   // 0x000000014378F940
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142A2D500
void sub_0000000142A2D500()
{
    if (sub_0000000140343AD0(g_000000014AFBF360, 5) > 0)
        return;
    if (g_000000014AFBF2D0->p1C0)
    {
        sub_000000014033ABD0(&g_000000014AFBF2D0->p1C0->n30, 1);
        sub_0000000142A2EF10((Mapping_140B55870*)(&g_000000014AFBF2D0->p1C0->n20));
        void* pLocal1 = bcFromSeconds((void*)11);
        bool bLocal2 = sub_0000000142A2D920(&g_000000014AFBF2D0->p1C0->n38, pLocal1);
        if (!bLocal2)
        {
            LogWrite((char const*)"bsSocket", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsNetworkResolver.cpp", 89, (char const*)"Network resolver thread did not exit normally.");
            bcDetachThread((void**)(&g_000000014AFBF2D0->p1C0->n38));
            return;
        }
        Object_142A2D500* pLocal3 = g_000000014AFBF2D0->p1C0;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = sub_0000000142A2E430(pLocal3, 1);
        else
            pLocal4 = nullptr;
        g_000000014AFBF2D0->p1C0 = nullptr;
    }
}
