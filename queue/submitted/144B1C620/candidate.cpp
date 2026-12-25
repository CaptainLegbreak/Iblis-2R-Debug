// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B1C620;
struct Object_144B1C620
{
    void* _unk0x00[2];
};

void* sub_0000000144B1CAF0(void*, void*);   // 0x0000000144B1CAF0
int sub_0000000144B1D660(void*);   // 0x0000000144B1D660
// iblis: differs its result is used here
bool sub_0000000144B1D8D0(void*);   // 0x0000000144B1D8D0
void* sub_0000000144B1D910(void*);   // 0x0000000144B1D910
int sub_0000000144B3C3C0(void*, void*, unsigned short);   // 0x0000000144B3C3C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144B1C620
int sub_0000000144B1C620(void* pArg1, void* pArg2, unsigned short nArg3)
{
    Object_144B1C620 tLocal1;
    sub_0000000144B1CAF0(&tLocal1, pArg1);
    if (sub_0000000144B1D8D0(&tLocal1))
    {
        void* pLocal2 = sub_0000000144B1D910(&tLocal1);
        int nLocal3 = sub_0000000144B3C3C0(pLocal2, pArg2, nArg3);
        sub_0000000144B1D660(&tLocal1);
        return nLocal3;
    }
    else
    {
        int nLocal4 = 1012;
        sub_0000000144B1D660(&tLocal1);
        return nLocal4;
    }
    return sub_0000000144B1D660(&tLocal1);
}
