// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140885AA0_1;
struct Object_140885B60_1;

void* sub_0000000140885AA0_String_00000001407529B0(Object_140885AA0_1*, void*);   // 0x0000000140885AA0
void* sub_0000000140885B60(Object_140885B60_1*, void*, unsigned long long);   // 0x0000000140885B60
namespace std { 
void* _Syserror_map(int);   // 0x00000001439F48C0
}

// 0x000000014088B610
void* sub_000000014088B610(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 1)
    {
        const unsigned long long nLength = 21;
        sub_0000000140885B60((Object_140885B60_1*)pArg2, (void*)"iostream stream error", nLength);
        return pArg2;
    }
    else
    {
        sub_0000000140885AA0_String_00000001407529B0((Object_140885AA0_1*)pArg2, std::_Syserror_map(nArg3));
        return pArg2;
    }
}
