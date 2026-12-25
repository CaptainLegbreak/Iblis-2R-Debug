// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D9B20;
struct Object_1411D9B20
{
    char _unk0x00[0x80];
};

bool sub_00000001411A28F0(void*, void*, void*);   // 0x00000001411A28F0
void* sub_000000014121AF80(void*);   // 0x000000014121AF80

// 0x00000001411D9B20
void sub_00000001411D9B20(Object_1411D9B20* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_00000001411A28F0(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        pArg1[nArg3] = *(Object_1411D9B20*)sub_000000014121AF80(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(Object_1411D9B20*)sub_000000014121AF80(pArg4);
}
