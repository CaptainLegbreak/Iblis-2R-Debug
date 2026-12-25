// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C789E0;
struct Object_143C789E0
{
    char _unk0x00[0x30];
};

void* sub_00000001415C0B60(void*);   // 0x00000001415C0B60
void* sub_00000001415C2C70(void*, void*);   // 0x00000001415C2C70
bool sub_0000000143C63400(void*, void*);   // 0x0000000143C63400

// 0x0000000143C789E0
void* sub_0000000143C789E0(Object_143C789E0* pArg1, Object_143C789E0* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000143C63400(pArg1, pArg3))
            break;
    }
    Object_143C789E0* pLocal1 = pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (!sub_0000000143C63400(pArg1, pArg3))
        {
            Object_143C789E0* pLocal2 = pLocal1;
            ++pLocal1;
            sub_00000001415C2C70(pLocal2, sub_00000001415C0B60(pArg1));
        }
    }
    return pLocal1;
}
