// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0CCE0;
struct Object_141A0CCE0
{
    char _unk0x00[0x415C];
    unsigned short n415C;                   // 0x415C
};

bool sub_0000000141A0C880(void*);   // 0x0000000141A0C880
bool sub_0000000141A0D170(void*);   // 0x0000000141A0D170
bool sub_0000000141A0D270(void*);   // 0x0000000141A0D270

// 0x0000000141A0CCE0
void sub_0000000141A0CCE0(Object_141A0CCE0* pArg1)
{
    if (!pArg1 || !sub_0000000141A0C880(pArg1))
        return;
    Object_141A0CCE0* pLocal1 = pArg1;
    bool bLocal2 = true;
    while (bLocal2)
    {
        if (pLocal1->n415C)
            bLocal2 = sub_0000000141A0D170(pArg1);
        else
            bLocal2 = sub_0000000141A0D270(pArg1);
    }
}
