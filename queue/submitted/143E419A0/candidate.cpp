// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E419A0;
struct Object_143E419A0
{
    char _unk0x00[0xB0];
};

void sub_0000000143E3C690(void*, void*);   // 0x0000000143E3C690
void* sub_0000000143E3DA70(void*, void*);   // 0x0000000143E3DA70
void sub_0000000143E43B10(void*, void*);   // 0x0000000143E43B10

// 0x0000000143E419A0
void* sub_0000000143E419A0(Object_143E419A0* pArg1, Object_143E419A0* pArg2, Object_143E419A0* pArg3)
{
    Object_143E419A0* pLocal1 = pArg1;
    sub_0000000143E3C690(&pLocal1, sub_0000000143E3DA70(pArg2, pArg3));
    if (pArg1 == pArg2 || pArg2 == pArg3)
        return pLocal1;
    Object_143E419A0* pLocal2 = pArg2;
    for (;;)
    {
        sub_0000000143E43B10(pArg1, pLocal2);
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
