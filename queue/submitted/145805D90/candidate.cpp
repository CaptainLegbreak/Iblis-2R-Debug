// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145805D90;
struct Object_145805D90
{
    char _unk0x00[0x100];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
void* sub_00000001457A38B0(void*);   // 0x00000001457A38B0
void* sub_00000001457A3AD0(void*);   // 0x00000001457A3AD0

// 0x0000000145805D90
void* sub_0000000145805D90(void* pArg1, void* pArg2, void* pArg3, unsigned char* pArg4)
{
    void* pLocal1;
    if (*pArg4)
        pLocal1 = (void*)"client";
    else
        pLocal1 = (void*)"server";
    void* pLocal2 = sub_000000014033DC20(sub_00000001457A38B0(sub_00000001457A3AD0(pArg2)));
    void* pLocal3 = sub_000000014033DC20(pArg3);
    Object_145805D90 tLocal4;
    sub_0000000140381040(&tLocal4, (void*)"%s/%s/%s", pLocal3, pLocal2, pLocal1);
    unsigned char nLocal5;
    sub_00000001403353E0(pArg1, (void const*)(&tLocal4), (unsigned long long)sub_0000000140335370(&nLocal5));
    return pArg1;
}
