// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E3F670;
struct Object_143E3F670
{
    char _unk0x00[0x68];
};

void sub_0000000143E3BE50(void*, void*);   // 0x0000000143E3BE50
void* sub_0000000143E3D230(void*, void*);   // 0x0000000143E3D230
void sub_0000000143E42460(void*, void*);   // 0x0000000143E42460

// 0x0000000143E3F670
void* sub_0000000143E3F670(Object_143E3F670* pArg1, Object_143E3F670* pArg2, Object_143E3F670* pArg3)
{
    Object_143E3F670* pLocal1 = pArg1;
    sub_0000000143E3BE50(&pLocal1, sub_0000000143E3D230(pArg2, pArg3));
    if (pArg1 == pArg2 || pArg2 == pArg3)
        return pLocal1;
    Object_143E3F670* pLocal2 = pArg2;
    for (;;)
    {
        sub_0000000143E42460(pArg1, pLocal2);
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
