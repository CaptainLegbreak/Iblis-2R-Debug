// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E41340;
struct Object_143E41340
{
    char _unk0x00[0x50];
};

void sub_0000000143E3C510(void*, void*);   // 0x0000000143E3C510
void* sub_0000000143E3D8F0(void*, void*);   // 0x0000000143E3D8F0
void sub_0000000143E436D0(void*, void*);   // 0x0000000143E436D0

// 0x0000000143E41340
void* sub_0000000143E41340(Object_143E41340* pArg1, Object_143E41340* pArg2, Object_143E41340* pArg3)
{
    Object_143E41340* pLocal1 = pArg1;
    sub_0000000143E3C510(&pLocal1, sub_0000000143E3D8F0(pArg2, pArg3));
    if (pArg1 == pArg2 || pArg2 == pArg3)
        return pLocal1;
    Object_143E41340* pLocal2 = pArg2;
    for (;;)
    {
        sub_0000000143E436D0(pArg1, pLocal2);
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
