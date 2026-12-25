// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436313D0;
struct Object_1436313D0_1;
struct Object_143632A80;
struct Object_143632A80_1;
struct Object_1436313D0_1
{
    char _unk0x00[0x48];
};
struct Object_1436313D0
{
    char _unk0x00[0x48];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143631300(void*);   // 0x0000000143631300
void* sub_0000000143632A80(Object_143632A80*, Object_143632A80_1*);   // 0x0000000143632A80

// 0x00000001436313D0
void* sub_00000001436313D0(Object_1436313D0* pArg1, Object_1436313D0_1* pArg2, void* pArg3)
{
    if (!pArg3)
        return pArg1;
    Object_1436313D0* pLocal1 = pArg1;
    Object_1436313D0* pLocal2 = &pLocal1[(long long)pArg3];
    Object_143632A80* pLocal3 = (Object_143632A80*)sub_0000000140335550((void*)72, pArg1);
    Object_1436313D0_1* pLocal4 = pArg2;
    ++pArg2;
    Object_143632A80_1* pLocal5 = (Object_143632A80_1*)sub_0000000143631300(pLocal4);
    void* pLocal6 = sub_0000000143632A80(pLocal3, pLocal5);
    ++pLocal1;
    for (; pLocal1 < pLocal2; ++pLocal1)
    {
        Object_143632A80* pLocal7 = (Object_143632A80*)sub_0000000140335550((void*)72, pLocal1);
        Object_1436313D0_1* pLocal8 = pArg2;
        ++pArg2;
        Object_143632A80_1* pLocal9 = (Object_143632A80_1*)sub_0000000143631300(pLocal8);
        sub_0000000143632A80(pLocal7, pLocal9);
    }
    return pLocal6;
}
