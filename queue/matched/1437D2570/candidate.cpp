// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143782350;
struct Object_143782450;
struct Object_143782450
{
    char _unk0x00[0x4D0];
};

void* _bcWalkStack(Object_143782350*);   // 0x0000000143782350
int sub_0000000143782450(Object_143782450*);   // 0x0000000143782450

// 0x00000001437D2570
void* sub_00000001437D2570(void** pArg1, long long nArg2, long long nArg3)
{
    Object_143782450 tLocal1;
    sub_0000000143782450(&tLocal1);
    ++nArg3;
    void** pLocal2 = pArg1;
    void** pLocal3 = &pArg1[nArg2];
    while (pLocal2 < pLocal3)
    {
        void* pLocal4 = _bcWalkStack((Object_143782350*)(&tLocal1));
        if (pLocal4)
        {
            if (nArg3 != 0)
                --nArg3;
            else
            {
                *pLocal2 = pLocal4;
                ++pLocal2;
            }
        }
        else
            break;
    }
    return (void*)(pLocal2 - pArg1);
}
