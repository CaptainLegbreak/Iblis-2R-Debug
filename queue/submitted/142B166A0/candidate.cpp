// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B166A0;
struct Object_142B166A0_1;
struct Object_142B166A0_2;
struct Object_142B166A0_2
{
    void* _unk0x00[7];
};
struct Object_142B166A0_1
{
    void* _unk0x00[4];
};
struct Object_142B166A0
{
    char _unk0x00[0x20];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void sub_0000000142B0ADE0(void*, void*, void*);   // 0x0000000142B0ADE0
void* sub_0000000142B13350(void*, unsigned char, int);   // 0x0000000142B13350
void* sub_0000000142B133C0(void*, void*, void*);   // 0x0000000142B133C0
int sub_0000000142B14CB0(void*);   // 0x0000000142B14CB0

// 0x0000000142B166A0
void* sub_0000000142B166A0(void* pArg1, int nArg2)
{
    Object_142B166A0 tLocal1;
    Object_142B166A0_1 tLocal2;
    sub_0000000142B133C0(&tLocal2, &tLocal1, (void*)32);
    Object_142B166A0_2 tLocal3;
    sub_0000000142B13350(&tLocal3, 100, 4);
    void* pLocal4 = (void*)(unsigned long long)(unsigned int)nArg2;
    sub_0000000142B0ADE0(&tLocal3, pLocal4, &tLocal2);
    sub_0000000142B14CB0(&tLocal2);
    int nLocal5;
    sub_00000001403353E0(pArg1, (void const*)(&tLocal1), (unsigned long long)sub_0000000140335370(&nLocal5));
    return pArg1;
}
