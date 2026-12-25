// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1452095E0;
struct Object_1452095E0
{
    char _unk0x00[0x36C];
    int n36C;                               // 0x36C
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_000000014520A840(void*, void*);   // 0x000000014520A840
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014520F5F0(void*);   // 0x000000014520F5F0
void* sub_00000001452106A0(void*, void*);   // 0x00000001452106A0

// 0x00000001452095E0
int sub_00000001452095E0(Object_1452095E0* pArg1)
{
    int nLocal1 = 1;
    int nLocal2;
    if (pArg1->n36C != sub_000000014520F5F0(sub_00000001452106A0(&nLocal2, &nLocal1)))
        return 0;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"stash-tab", (unsigned long long)sub_0000000140335370(&nLocal4));
    int nLocal5 = sub_000000014520A840(pArg1, &tLocal3);
    FreeBuffer(tLocal3);
    return nLocal5;
}
