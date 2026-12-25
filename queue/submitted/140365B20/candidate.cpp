// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403673C0;
struct Object_140367560;

void sub_0000000140365E00(long long);   // 0x0000000140365E00
void sub_00000001403673C0(Object_1403673C0*);   // 0x00000001403673C0
void sub_0000000140367560(Object_140367560*, unsigned short);   // 0x0000000140367560
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
void OnClosed(void*);   // 0x00000001415B0680
void sub_0000000142A4D940(int);   // 0x0000000142A4D940
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000140365B20
void sub_0000000140365B20(void* pArg1)
{
    long long nLocal1 = (long long)TIME_GetNanoseconds();
    sub_0000000140365E00(nLocal1);
    OnClosed(pArg1);
    if (!PrismCutsceneIsPlaying())
    {
        void* pLocal2 = Renderer::GetInstance();
        sub_0000000140367560((Object_140367560*)pLocal2, 0xFFFF);
        sub_00000001403673C0((Object_1403673C0*)Renderer::GetInstance());
    }
    sub_0000000142A4D940(0);
}
