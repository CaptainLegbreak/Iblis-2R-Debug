// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376FA00;
struct Object_14376FA00_1;
struct Object_14376FA00_2;
struct Object_14376FA00_2
{
    void* _unk0x00[7];
};
struct Object_14376FA00_1
{
    void* _unk0x00[4];
};
struct Object_14376FA00
{
    char _unk0x00[0x20];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000142B13350(void*, unsigned char, int);   // 0x0000000142B13350
void* sub_0000000142B133C0(void*, void*, void*);   // 0x0000000142B133C0
int sub_0000000142B14CB0(void*);   // 0x0000000142B14CB0
void sub_0000000143770930(void*, void*, void*);   // 0x0000000143770930
int sub_0000000143775C80(void*);   // 0x0000000143775C80

// 0x000000014376FA00
void* sub_000000014376FA00(void* pArg1, int nArg2)
{
    Object_14376FA00 tLocal1;
    Object_14376FA00_1 tLocal2;
    sub_0000000142B133C0(&tLocal2, &tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000143775C80(&tLocal1));
    Object_14376FA00_2 tLocal3;
    sub_0000000142B13350(&tLocal3, 117, 5);
    void* pLocal4 = (void*)(unsigned long long)(unsigned int)nArg2;
    sub_0000000143770930(&tLocal3, pLocal4, &tLocal2);
    sub_0000000142B14CB0(&tLocal2);
    int nLocal5;
    sub_00000001403353E0(pArg1, (void const*)(&tLocal1), (unsigned long long)sub_0000000140335370(&nLocal5));
    return pArg1;
}
