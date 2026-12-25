// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct D2UIWidgetStrc
{
    char _unk0x00[0x588];
    unsigned char n588;                     // 0x588
    unsigned char n589;                     // 0x589
};

extern void* g_000000014ABD0BA8;   // 0x000000014ABD0BA8
bool sub_0000000140336790();   // 0x0000000140336790
bool sub_0000000140481490();   // 0x0000000140481490
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
bool sub_0000000143703100();   // 0x0000000143703100

// 0x0000000141605610
bool sub_0000000141605610(void* pArg1)
{
    bool bLocal1 = false;
    if (!sub_0000000143703100())
    {
        if (sub_0000000140336790() && !sub_0000000140481490())
            bLocal1 = g_000000014ABD0BA8 == pArg1;
        else
            bLocal1 = sub_00000001415E72F0((D2UIWidgetStrc*)pArg1);
    }
    else
        bLocal1 = sub_00000001415E72F0((D2UIWidgetStrc*)pArg1);
    return ((D2UIWidgetStrc*)pArg1)->n589 && (bLocal1 || ((D2UIWidgetStrc*)pArg1)->n588);
}
