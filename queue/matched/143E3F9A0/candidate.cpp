// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E3F9A0;
struct Object_143E3F9A0
{
    char _unk0x00[0x48];
};

void sub_0000000143E3BF10(void*, void*);   // 0x0000000143E3BF10
void* sub_0000000143E3D2F0(void*, void*);   // 0x0000000143E3D2F0
void sub_0000000143E42670(void*, void*);   // 0x0000000143E42670

// 0x0000000143E3F9A0
void* sub_0000000143E3F9A0(Object_143E3F9A0* pArg1, Object_143E3F9A0* pArg2, Object_143E3F9A0* pArg3)
{
    Object_143E3F9A0* pLocal1 = pArg1;
    sub_0000000143E3BF10(&pLocal1, sub_0000000143E3D2F0(pArg2, pArg3));
    if (pArg1 == pArg2 || pArg2 == pArg3)
        return pLocal1;
    Object_143E3F9A0* pLocal2 = pArg2;
    for (;;)
    {
        sub_0000000143E42670(pArg1, pLocal2);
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
