// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317AA60;
struct Object_14317AA60
{
    char _unk0x00[0x18];
};

void* sub_0000000143175E20(void*);   // 0x0000000143175E20

// 0x000000014317AA60
void sub_000000014317AA60(Object_14317AA60* pArg1, int nArg2, unsigned int nArg3)
{
    if (nArg3 > nArg2)
    {
        int nLocal1 = nArg2 - nArg3;
        Object_14317AA60* pLocal2 = &pArg1[(unsigned long long)nArg3];
        while (nLocal1 < 0)
        {
            sub_0000000143175E20(&pLocal2[nLocal1]);
            ++nLocal1;
        }
    }
}
