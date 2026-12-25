// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414B9A60;
struct Object_1414B9A60
{
    char _unk0x00[0x60];
};

void* sub_00000001414B8ED0(void*);   // 0x00000001414B8ED0
bool sub_00000001414C9890(void*, float*);   // 0x00000001414C9890

// 0x00000001414B9A60
void* sub_00000001414B9A60(Object_1414B9A60* pArg1, Object_1414B9A60* pArg2, unsigned char nArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_00000001414C9890(&nArg3, (float*)pArg1))
            break;
        ++pArg1;
    }
    Object_1414B9A60* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_00000001414C9890(&nArg3, (float*)pArg1))
        {
            *pLocal1 = *(Object_1414B9A60*)sub_00000001414B8ED0(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}
