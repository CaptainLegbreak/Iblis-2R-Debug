// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E3F890;
struct Object_143E3F890
{
    char _unk0x00[0x40];
};

void sub_0000000143E3BED0(void*, void*);   // 0x0000000143E3BED0
void* sub_0000000143E3D2B0(void*, void*);   // 0x0000000143E3D2B0
void sub_0000000143E425C0(void*, void*);   // 0x0000000143E425C0

// 0x0000000143E3F890
void* sub_0000000143E3F890(Object_143E3F890* pArg1, Object_143E3F890* pArg2, Object_143E3F890* pArg3)
{
    Object_143E3F890* pLocal1 = pArg1;
    sub_0000000143E3BED0(&pLocal1, sub_0000000143E3D2B0(pArg2, pArg3));
    if (pArg1 == pArg2 || pArg2 == pArg3)
        return pLocal1;
    Object_143E3F890* pLocal2 = pArg2;
    for (;;)
    {
        sub_0000000143E425C0(pArg1, pLocal2);
        ++pArg1;
        ++pLocal2;
        if (pArg1 == pArg2)
        {
            if (pLocal2 == pArg3)
                break;
            else
                pArg2 = pLocal2;
        }
        else if (pLocal2 == pArg3)
            pLocal2 = pArg2;
    }
    return pLocal1;
}
