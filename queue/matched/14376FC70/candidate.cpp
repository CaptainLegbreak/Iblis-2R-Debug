// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376FC70;
struct Object_14376FC70_1;
struct Object_14376FC70_2;
struct Object_14376FC70_2
{
    char _unk0x00[0x40];
};
struct Object_14376FC70_1
{
    char _unk0x00[0x20];
};
struct Object_14376FC70
{
    char _unk0x00[0x140];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000142B13350(void*, unsigned char, int);   // 0x0000000142B13350
void* sub_0000000142B133C0(void*, void*, void*);   // 0x0000000142B133C0
int sub_0000000142B14CB0(void*);   // 0x0000000142B14CB0
void sub_0000000143770930(void*, void*, void*);   // 0x0000000143770930
int sub_0000000143775C70(void*);   // 0x0000000143775C70

// 0x000000014376FC70
void* sub_000000014376FC70(void* pArg1, double dArg2)
{
    Object_14376FC70 tLocal1;
    Object_14376FC70_1 tLocal2;
    sub_0000000142B133C0(&tLocal2, &tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000143775C70(&tLocal1));
    Object_14376FC70_2 tLocal3;
    sub_0000000142B13350(&tLocal3, 102, 10);
    double dLocal4 = dArg2;
    sub_0000000143770930(&tLocal3, (void*)*(long long*)&dLocal4, &tLocal2);
    sub_0000000142B14CB0(&tLocal2);
    int nLocal5;
    sub_00000001403353E0(pArg1, (void const*)(&tLocal1), (unsigned long long)sub_0000000140335370(&nLocal5));
    return pArg1;
}
