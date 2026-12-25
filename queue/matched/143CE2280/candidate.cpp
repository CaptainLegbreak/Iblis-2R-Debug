// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143C67940;

bool sub_0000000140369580();   // 0x0000000140369580
bool sub_000000014158FA10();   // 0x000000014158FA10
bool sub_000000014158FA60();   // 0x000000014158FA60
bool sub_0000000143C64AB0(void*);   // 0x0000000143C64AB0
bool sub_0000000143C67940(Object_143C67940*);   // 0x0000000143C67940
bool sub_0000000143CE2990(void*);   // 0x0000000143CE2990

// 0x0000000143CE2280
bool sub_0000000143CE2280(void* pArg1)
{
    bool bLocal1 = sub_000000014158FA10();
    bool bLocal2 = sub_000000014158FA60();
    if (!bLocal1 && !bLocal2)
        return false;
    else if (bLocal1)
    {
        Object_143C67940* pLocal3 = nullptr;
        if (sub_0000000143C64AB0(&pLocal3))
            return sub_0000000143C67940(pLocal3);
    }
    bool bLocal4 = bLocal1 && sub_0000000140369580();
    return !bLocal4 && Byte(sub_0000000143CE2990(pArg1)) != Byte(1);
}
