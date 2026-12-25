// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B1C5B0;
struct Object_144B1C5B0
{
    void* _unk0x00[3];
};

void* sub_0000000144B1CAF0(void*, void*);   // 0x0000000144B1CAF0
void sub_0000000144B1D660(void*);   // 0x0000000144B1D660
bool sub_0000000144B1D8D0(void*);   // 0x0000000144B1D8D0
void* sub_0000000144B1D910(void*);   // 0x0000000144B1D910
void sub_0000000144B3C360(void*, int);   // 0x0000000144B3C360

// 0x0000000144B1C5B0
void sub_0000000144B1C5B0(void* pArg1, int nArg2)
{
    Object_144B1C5B0 tLocal1;
    sub_0000000144B1CAF0(&tLocal1, pArg1);
    if (sub_0000000144B1D8D0(&tLocal1))
    {
        void* pLocal2 = sub_0000000144B1D910(&tLocal1);
        sub_0000000144B3C360(pLocal2, nArg2);
        sub_0000000144B1D660(&tLocal1);
        return;
    }
    sub_0000000144B1D660(&tLocal1);
}
