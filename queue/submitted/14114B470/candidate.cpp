// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E8B5D0;

void* sub_00000001410FC770(void*, int);   // 0x00000001410FC770
void sub_0000000142E8B5D0(Object_142E8B5D0*, float);   // 0x0000000142E8B5D0

// 0x000000014114B470
void sub_000000014114B470(void* pArg1, int nArg2, void* pArg3, int nArg4)
{
    Object_142E8B5D0* pLocal1 = (Object_142E8B5D0*)sub_00000001410FC770(pArg3, nArg2);
    if (pLocal1)
    {
        if (nArg4 == 5)
        {
            sub_0000000142E8B5D0(pLocal1, 1.0f);
            return;
        }
        switch (nArg4)
        {
        case 0:
            sub_0000000142E8B5D0(pLocal1, 0.25f);
            break;
        case 1:
            sub_0000000142E8B5D0(pLocal1, 0.5f);
            break;
        case 2:
            sub_0000000142E8B5D0(pLocal1, 0.75f);
        }
    }
}
