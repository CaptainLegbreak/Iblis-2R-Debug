// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140353270;
struct Object_140353270
{
    char _unk0x00[0x4];
};

void sub_0000000140352040(void*, void*);   // 0x0000000140352040
void* sub_0000000140352B80(void*, void*);   // 0x0000000140352B80
void sub_00000001403534A0(void*, void*);   // 0x00000001403534A0

// 0x0000000140353270
void* sub_0000000140353270(Object_140353270* pArg1, Object_140353270* pArg2, Object_140353270* pArg3)
{
    Object_140353270* pLocal1 = pArg1;
    sub_0000000140352040(&pLocal1, sub_0000000140352B80(pArg2, pArg3));
    if (pArg1 == pArg2 || pArg2 == pArg3)
        return pLocal1;
    Object_140353270* pLocal2 = pArg2;
    for (;;)
    {
        sub_00000001403534A0(pArg1, pLocal2);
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
