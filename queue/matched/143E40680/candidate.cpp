// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E40680;
struct Object_143E40680
{
    char _unk0x00[0x60];
};

void sub_0000000143E3C210(void*, void*);   // 0x0000000143E3C210
void* sub_0000000143E3D5F0(void*, void*);   // 0x0000000143E3D5F0
void sub_0000000143E42EE0(void*, void*);   // 0x0000000143E42EE0

// 0x0000000143E40680
void* sub_0000000143E40680(Object_143E40680* pArg1, Object_143E40680* pArg2, Object_143E40680* pArg3)
{
    Object_143E40680* pLocal1 = pArg1;
    sub_0000000143E3C210(&pLocal1, sub_0000000143E3D5F0(pArg2, pArg3));
    if (pArg1 == pArg2 || pArg2 == pArg3)
        return pLocal1;
    Object_143E40680* pLocal2 = pArg2;
    for (;;)
    {
        sub_0000000143E42EE0(pArg1, pLocal2);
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
