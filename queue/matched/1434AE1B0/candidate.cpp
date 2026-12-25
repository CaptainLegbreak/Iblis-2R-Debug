// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AE1B0;
struct Object_1434AE1B0
{
    void* _unk0x00[5];
};

extern char g_00000001481F7820[];   // 0x00000001481F7820
char sub_00000001434AE0D0(void*, void*);   // 0x00000001434AE0D0
void* sub_00000001434AE690(void*, void*);   // 0x00000001434AE690
int sub_00000001434AE6F0(void*);   // 0x00000001434AE6F0
int sub_00000001434CBF50(void*);   // 0x00000001434CBF50
// iblis: differs its result is used here

// 0x00000001434AE1B0
int sub_00000001434AE1B0(int nArg1, void* pArg2)
{
    Object_1434AE1B0 tLocal1;
    sub_00000001434AE690(&tLocal1, (void*)((long long)g_00000001481F7820 + (long long)nArg1));
    if (sub_00000001434AE0D0(&tLocal1, pArg2))
    {
        int nLocal2 = sub_00000001434AE6F0(&tLocal1);
        sub_00000001434CBF50(&tLocal1);
        return nLocal2;
    }
    else
    {
        int nLocal3 = -1;
        sub_00000001434CBF50(&tLocal1);
        return nLocal3;
    }
    return sub_00000001434CBF50(&tLocal1);
}
