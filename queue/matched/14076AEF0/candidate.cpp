// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Setting_0000000140093760;

void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
namespace Settings { 
Setting_0000000140093760* AutomapFadeAllOpacity();   // 0x00000001404513C0
}
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0

// 0x000000014076AEF0
void sub_000000014076AEF0(void* pArg1)
{
    void* pLocal1 = Settings::AutomapFadeAllOpacity();
    sub_0000000142A485A0(pLocal1, 0);
    sub_00000001404035B0(10, 0);
}
