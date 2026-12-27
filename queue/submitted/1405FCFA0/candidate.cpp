// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2HoverTextStrc;
struct UNIT;

extern int g_0000000149E81604;   // 0x0000000149E81604
void sub_00000001409F3B40(void*, void*);   // 0x00000001409F3B40
// iblis: differs the types here are placeholders, and the code is the same
D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
void* sub_0000000140B19280(void*, int);   // 0x0000000140B19280
void sub_0000000140B19370(void*);   // 0x0000000140B19370
void sub_0000000140B194E0(D2HoverTextStrc*, unsigned char);   // 0x0000000140B194E0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001405FCFA0
void sub_00000001405FCFA0(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (pArg1)
    {
        if (!strlen((const char*)pArg2))
        {
            D2HoverTextStrc* pLocal1 = UNITS_GetHoverText(pArg1);
            if (pLocal1)
                sub_0000000140B19370(pLocal1);
            sub_00000001409F3B40(pArg1, nullptr);
            return;
        }
        D2HoverTextStrc* pLocal2 = (D2HoverTextStrc*)sub_0000000140B19280(pArg2, g_0000000149E81604);
        sub_0000000140B194E0(pLocal2, (unsigned char)nArg3);
        D2HoverTextStrc* pLocal3 = UNITS_GetHoverText(pArg1);
        if (pLocal3)
            sub_0000000140B19370(pLocal3);
        sub_00000001409F3B40(pArg1, pLocal2);
    }
}
