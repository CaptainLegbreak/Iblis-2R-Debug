// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457E6770;
struct Object_1457E6770
{
    char _unk0x00[0x38];
};

void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_00000001457E2ED0(void*, void*);   // 0x00000001457E2ED0
bool sub_00000001457E5D40(void*);   // 0x00000001457E5D40
extern "C" __declspec(dllimport) int RegQueryValueExW(void*, void*, int, void*, void*, void*);

// 0x00000001457E6770
int sub_00000001457E6770(void** pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = nArg3;
    if (sub_00000001457E5D40(pArg1))
    {
        int nLocal2 = 4;
        int nLocal3 = 4;
        int nLocal4 = 0;
        Object_1457E6770 tLocal5;
        void* pLocal6 = sub_00000001433B29D0(sub_00000001457E2ED0(&tLocal5, pArg2));
        void* pLocal7 = *pArg1;
        int nLocal8 = RegQueryValueExW(pLocal7, pLocal6, 0, &nLocal2, &nLocal4, &nLocal3);
        sub_000000014337E900(&tLocal5);
        if (nLocal8 == 0)
            nLocal1 = nLocal4;
    }
    return nLocal1;
}
