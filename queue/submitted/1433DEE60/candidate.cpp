// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DEE60;
struct Object_1433DEE60
{
    char _unk0x00[0x40];
};

void* sub_00000001433DA1C0(void*, void*);   // 0x00000001433DA1C0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
int sub_00000001433DDDC0(void*);   // 0x00000001433DDDC0
void* sub_00000001433DE9B0(void*, int);   // 0x00000001433DE9B0

// 0x00000001433DEE60
int sub_00000001433DEE60(void* pArg1)
{
    void* pLocal1 = pArg1;
    if (!pLocal1)
        return 0;
    Object_1433DEE60 tLocal2;
    sub_00000001433DA1C0(&tLocal2, pLocal1);
    int nLocal3 = sub_00000001433DDDC0(sub_00000001433DE9B0(&tLocal2, 0));
    sub_00000001433DA3A0(&tLocal2);
    return nLocal3;
}
