// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E3F780;
struct Object_143E3F780
{
    char _unk0x00[0x38];
};

void sub_0000000143E3BE90(void*, void*);   // 0x0000000143E3BE90
void* sub_0000000143E3D270(void*, void*);   // 0x0000000143E3D270
void sub_0000000143E42520(void*, void*);   // 0x0000000143E42520

// 0x0000000143E3F780
void* sub_0000000143E3F780(Object_143E3F780* pArg1, Object_143E3F780* pArg2, Object_143E3F780* pArg3)
{
    Object_143E3F780* pLocal1 = pArg1;
    sub_0000000143E3BE90(&pLocal1, sub_0000000143E3D270(pArg2, pArg3));
    if (pArg1 == pArg2 || pArg2 == pArg3)
        return pLocal1;
    Object_143E3F780* pLocal2 = pArg2;
    for (;;)
    {
        sub_0000000143E42520(pArg1, pLocal2);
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
