// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439DC770;
struct Object_1439DC770_1;
struct Object_1439DC770_1
{
    char _unk0x00[0x90];
    Object_1439DC770* p90;                  // 0x90
};
struct Object_1439DC770
{
    char _unk0x00[0x20];
};

void sub_00000001439DC820(void*);   // 0x00000001439DC820
void* sub_00000001439E0580();   // 0x00000001439E0580
void sub_00000001439E07E0(void*);   // 0x00000001439E07E0
void* sub_00000001439E33B0(void*, void*, void*, void*);   // 0x00000001439E33B0

// 0x00000001439DC770
void sub_00000001439DC770(Object_1439DC770_1* pArg1, void* pArg2)
{
    for (;;)
    {
        void* pLocal1 = sub_00000001439E0580();
        Object_1439DC770* pLocal2 = pArg1->p90;
        long long nLocal3 = (long long)sub_00000001439E33B0(pLocal1, pArg2, pLocal2, (void*)0x2000);
        if (nLocal3 == 0)
            break;
        for (long long nLocal4 = 0; (unsigned long long)nLocal4 < nLocal3; ++nLocal4)
        {
            sub_00000001439E07E0(&pArg1->p90[nLocal4]);
        }
    }
    sub_00000001439DC820(pArg1);
}
