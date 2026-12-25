// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416DD170;
struct Object_1416DD170
{
    char _unk0x00[0x2640];
};

void* sub_00000001416DD070(void*);   // 0x00000001416DD070
void* sub_00000001416DFD60(void*, void*);   // 0x00000001416DFD60
bool sub_00000001416E0920(void*, void*);   // 0x00000001416E0920

// 0x00000001416DD170
void* sub_00000001416DD170(Object_1416DD170* pArg1, Object_1416DD170* pArg2, unsigned char nArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_00000001416E0920(&nArg3, pArg1))
            break;
        ++pArg1;
    }
    Object_1416DD170* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_00000001416E0920(&nArg3, pArg1))
        {
            Object_1416DD170* pLocal2 = pLocal1;
            ++pLocal1;
            sub_00000001416DFD60(pLocal2, sub_00000001416DD070(pArg1));
        }
    }
    return pLocal1;
}
