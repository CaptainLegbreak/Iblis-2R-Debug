// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403EB710;
struct Object_1403EB710
{
    char _unk0x00[0x10];
};

void sub_00000001403EB180(void*, void*);   // 0x00000001403EB180
void* sub_00000001403EB220(void*, void*);   // 0x00000001403EB220
bool sub_00000001403ED230(void*, void*, int);   // 0x00000001403ED230

// 0x00000001403EB710
void* sub_00000001403EB710(Object_1403EB710* pArg1, Object_1403EB710* pArg2, int* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_1403EB710* pLocal1 = pArg1;
        sub_00000001403EB180(&pLocal1, (void*)((long long)sub_00000001403EB220(pArg1, pArg2) / 2));
        if (sub_00000001403ED230(&nArg4, pLocal1, *pArg3))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}
