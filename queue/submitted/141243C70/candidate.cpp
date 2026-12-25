// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141243C70;
struct Object_141243C70
{
    char _unk0x00[0x30];
};

bool sub_00000001411A2B70(void*, void*);   // 0x00000001411A2B70
void sub_00000001411BFD70(void*, void*);   // 0x00000001411BFD70
void* sub_00000001411D0DF0(void*);   // 0x00000001411D0DF0
void* sub_00000001411D1260(void*);   // 0x00000001411D1260
void sub_00000001411D4010(void*, void*);   // 0x00000001411D4010
void* sub_00000001412A46E0(void*, void*);   // 0x00000001412A46E0
void sub_00000001412C5270(void*);   // 0x00000001412C5270

// 0x0000000141243C70
void* sub_0000000141243C70(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001411BFD70(pArg2, pArg3);
    Object_141243C70* pLocal1 = (Object_141243C70*)sub_00000001411D0DF0(pArg2);
    for (Object_141243C70* pLocal2 = (Object_141243C70*)sub_00000001411D1260(pArg3); pLocal1 != pLocal2; ++pLocal1)
    {
        if (!sub_00000001411A2B70(&pArg4, pLocal1))
            break;
    }
    sub_00000001411D4010(pArg2, &pLocal1);
    sub_00000001412A46E0(pArg1, pArg2);
    sub_00000001412C5270(pArg2);
    sub_00000001412C5270(pArg3);
    return pArg1;
}
