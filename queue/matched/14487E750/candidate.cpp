// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A1FBE0;
struct Object_14487E750;
struct Object_14487E750
{
    char _unk0x00[0x30];
};
struct Object_140A1FBE0
{
    char _unk0x00[0x90];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000142A16CD0();   // 0x0000000142A16CD0
void* sub_0000000143E30B30(void*);   // 0x0000000143E30B30
void* sub_000000014487EC50(void*);   // 0x000000014487EC50
void sub_000000014487F5D0(void*, void*);   // 0x000000014487F5D0
void* sub_000000014487F600(void*, void*);   // 0x000000014487F600
void* sub_0000000144880980(void*);   // 0x0000000144880980
void* sub_0000000144A69AD0(void*);   // 0x0000000144A69AD0
void* sub_0000000144D4CA70(void*);   // 0x0000000144D4CA70
void sub_0000000144D4CAC0(void*);   // 0x0000000144D4CAC0

// 0x000000014487E750
void* sub_000000014487E750(void* pArg1)
{
    Object_14487E750 tLocal1;
    sub_0000000144D4CA70(&tLocal1);
    sub_0000000144A69AD0(&tLocal1);
    Object_140A1FBE0 tLocal2;
    sub_0000000140A18E40(&tLocal2, 16, 1);
    void* pLocal3 = sub_00000001403BD1A0(&tLocal2, (void*)"initializing ");
    void* pLocal4 = sub_0000000144880980(&tLocal1);
    void* pLocal5 = sub_00000001403BD1A0(sub_000000014487F600(pLocal3, pLocal4), (void*)" ");
    void* pLocal6 = sub_0000000142A16CD0();
    void* pLocal7 = sub_00000001403BD1A0(pLocal5, pLocal6);
    sub_000000014487F5D0(pLocal7, (void*)sub_000000014487EC50);
    unsigned char nLocal8;
    void* pLocal9 = sub_0000000140335370(&nLocal8);
    void* pLocal10 = sub_0000000143E30B30(&tLocal2);
    sub_00000001403353E0(pArg1, (void const*)pLocal10, (unsigned long long)pLocal9);
    sub_0000000140A1FBE0(&tLocal2);
    sub_0000000144D4CAC0(&tLocal1);
    return pArg1;
}
