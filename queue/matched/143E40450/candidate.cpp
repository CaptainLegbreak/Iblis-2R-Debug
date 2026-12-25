// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E40450;
struct Object_143E40450
{
    char _unk0x00[0x90];
};

void sub_0000000143E3C190(void*, void*);   // 0x0000000143E3C190
void* sub_0000000143E3D570(void*, void*);   // 0x0000000143E3D570
void sub_0000000143E42D60(void*, void*);   // 0x0000000143E42D60

// 0x0000000143E40450
void* sub_0000000143E40450(Object_143E40450* pArg1, Object_143E40450* pArg2, Object_143E40450* pArg3)
{
    Object_143E40450* pLocal1 = pArg1;
    sub_0000000143E3C190(&pLocal1, sub_0000000143E3D570(pArg2, pArg3));
    if (pArg1 == pArg2 || pArg2 == pArg3)
        return pLocal1;
    Object_143E40450* pLocal2 = pArg2;
    for (;;)
    {
        sub_0000000143E42D60(pArg1, pLocal2);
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
