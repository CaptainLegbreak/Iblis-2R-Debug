// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143364380;
struct Object_143364380_1;
struct Object_143364380_1
{
    void* _unk0x00[4];
};
struct Object_143364380
{
    void* _unk0x00[4];
};

int sub_000000014336F1D0(void*, void*);   // 0x000000014336F1D0
void* sub_00000001433783E0(void*, void*, void*, void*, void*);   // 0x00000001433783E0

// 0x0000000143364380
int sub_0000000143364380(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_143364380 tLocal1;
    Object_143364380_1 tLocal2;
    tLocal2 = *(Object_143364380_1*)sub_00000001433783E0(&tLocal1, pArg1, &nArg2, &nArg3, &nArg4);
    return sub_000000014336F1D0(pArg1, &tLocal2);
}
