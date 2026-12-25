// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

extern unsigned char g_00000001499D3150;   // 0x00000001499D3150
bool sub_0000000140AD3320(void*);   // 0x0000000140AD3320
void sub_0000000140C79900(void*, unsigned char, void*);   // 0x0000000140C79900
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140CCCF40
void sub_0000000140CCCF40(void* pArg1, void* pArg2)
{
    if (g_00000001499D3150 && sub_0000000140AD3320(pArg2))
    {
        void* pLocal1 = UnitGetClient((UNIT*)pArg1);
        if (pLocal1)
        {
            sub_0000000140C79900(pLocal1, 43, pArg2);
        }
    }
}
