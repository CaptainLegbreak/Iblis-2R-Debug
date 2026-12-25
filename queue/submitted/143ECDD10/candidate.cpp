// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;

bool sub_000000014038FF10(void*);   // 0x000000014038FF10
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void* sub_0000000143ECF5C0(int);   // 0x0000000143ECF5C0
void sub_0000000143F12750(void*, unsigned char);   // 0x0000000143F12750
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143ECDD10
void sub_0000000143ECDD10(void* pArg1, unsigned char nArg2)
{
    D2UIWidgetStrc* pLocal1 = (D2UIWidgetStrc*)sub_0000000143ECF5C0(9);
    if (pLocal1)
    {
        sub_0000000143F12750(pLocal1, nArg2);
        if (nArg2 && sub_000000014038FF10(pLocal1))
            sub_00000001415B5F80(pLocal1);
    }
}
