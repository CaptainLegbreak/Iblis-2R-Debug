// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B1C530;
struct Object_144B1C530
{
    void* _unk0x00[3];
};

void* sub_0000000144B1CAF0(void*, void*);   // 0x0000000144B1CAF0
int sub_0000000144B1D660(void*);   // 0x0000000144B1D660
// iblis: differs its result is used here
bool sub_0000000144B1D8D0(void*);   // 0x0000000144B1D8D0
void* sub_0000000144B1D910(void*);   // 0x0000000144B1D910
int sub_0000000144B3C380(void*);   // 0x0000000144B3C380

// 0x0000000144B1C530
int sub_0000000144B1C530(void* pArg1)
{
    Object_144B1C530 tLocal1;
    sub_0000000144B1CAF0(&tLocal1, pArg1);
    if (sub_0000000144B1D8D0(&tLocal1))
    {
        int nLocal2 = sub_0000000144B3C380(sub_0000000144B1D910(&tLocal1));
        sub_0000000144B1D660(&tLocal1);
        return nLocal2;
    }
    else
    {
        int nLocal3 = 1012;
        sub_0000000144B1D660(&tLocal1);
        return nLocal3;
    }
    return sub_0000000144B1D660(&tLocal1);
}
