// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E41780;
struct Object_143E41780
{
    char _unk0x00[0x30];
};

void sub_0000000143E3C610(void*, void*);   // 0x0000000143E3C610
void* sub_0000000143E3D9F0(void*, void*);   // 0x0000000143E3D9F0
void sub_0000000143E439C0(void*, void*);   // 0x0000000143E439C0

// 0x0000000143E41780
void* sub_0000000143E41780(Object_143E41780* pArg1, Object_143E41780* pArg2, Object_143E41780* pArg3)
{
    Object_143E41780* pLocal1 = pArg1;
    sub_0000000143E3C610(&pLocal1, sub_0000000143E3D9F0(pArg2, pArg3));
    if (pArg1 == pArg2 || pArg2 == pArg3)
        return pLocal1;
    Object_143E41780* pLocal2 = pArg2;
    for (;;)
    {
        sub_0000000143E439C0(pArg1, pLocal2);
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
