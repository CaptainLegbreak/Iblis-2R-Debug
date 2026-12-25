// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140547AA0;
struct Object_140547AA0
{
    char _unk0x00[0x10];
};

bool sub_0000000140546630(void*, void*, int*);   // 0x0000000140546630
void sub_0000000140547390(void*, void*);   // 0x0000000140547390
void* sub_00000001405479C0(void*, void*);   // 0x00000001405479C0

// 0x0000000140547AA0
void* sub_0000000140547AA0(Object_140547AA0* pArg1, Object_140547AA0* pArg2, void* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_140547AA0* pLocal1 = pArg1;
        sub_0000000140547390(&pLocal1, (void*)((long long)sub_00000001405479C0(pArg1, pArg2) / 2));
        if (sub_0000000140546630(&nArg4, pLocal1, (int*)pArg3))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}
