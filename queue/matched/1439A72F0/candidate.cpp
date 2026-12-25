// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439A72F0;
struct Object_1439A72F0
{
    char _unk0x00[0x18];
};

bool sub_00000001439A60D0(void*, void*, void*);   // 0x00000001439A60D0
void* sub_00000001439A8310(void*);   // 0x00000001439A8310
void* sub_00000001439A8370(void*);   // 0x00000001439A8370

// 0x00000001439A72F0
void sub_00000001439A72F0(Object_1439A72F0* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    for (long long nLocal1 = nArg2 - 1 >> 1; nArg3 < nArg2 && sub_00000001439A60D0(&pArg5, &pArg1[nLocal1], pArg4); nLocal1 = nArg2 - 1 >> 1)
    {
        pArg1[nArg2] = *(Object_1439A72F0*)sub_00000001439A8370(&pArg1[nLocal1]);
        nArg2 = nLocal1;
    }
    pArg1[nArg2] = *(Object_1439A72F0*)sub_00000001439A8310(pArg4);
}
