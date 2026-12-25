// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B7D4D0;

bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
void sub_000000014103D060();   // 0x000000014103D060
void sub_000000014197A700();   // 0x000000014197A700
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void sub_0000000142B7D4D0(Object_142B7D4D0*);   // 0x0000000142B7D4D0

// 0x000000014100DD10
bool sub_000000014100DD10(void* pArg1)
{
    if (PrismCutsceneIsPlaying())
    {
        sub_000000014103D060();
    }
    sub_0000000142B7D4D0((Object_142B7D4D0*)Renderer::GetInstance());
    sub_000000014197A700();
    return false;
}
