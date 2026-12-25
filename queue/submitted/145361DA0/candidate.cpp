// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_145361DA0;
struct Object_145361DA0
{
    void* _unk0x00[2];
};
struct Object_140384120_1
{
    void* _unk0x00[2];
};
struct Object_140384120
{
    void* _unk0x00[2];
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
void* sub_0000000140397EB0(void*);   // 0x0000000140397EB0
void* sub_000000014514D4E0(void*, void*, void*);   // 0x000000014514D4E0
bool sub_00000001453626D0(void*, void*);   // 0x00000001453626D0

// 0x0000000145361DA0
unsigned char sub_0000000145361DA0(long long nArg1, void* pArg2)
{
    Object_140384120_1 tLocal1;
    sub_0000000140384160(&tLocal1, (void*)"-----BEGIN");
    Object_145361DA0 tLocal2;
    sub_0000000140384160(&tLocal2, (void*)nArg1);
    long long nLocal3 = 0;
    do
    {
        Object_140384120 tLocal4;
        Object_140384120* pLocal5 = &tLocal4;
        nLocal3 = (long long)sub_000000014514D4E0(&tLocal2, Handle_141293D00(pLocal5, &tLocal1), (void*)nLocal3);
        if (nLocal3 == -1)
            break;
        if (!sub_00000001453626D0(pArg2, (void*)(nArg1 + nLocal3)))
            return 0;
        nLocal3 += (long long)sub_0000000140397EB0(&tLocal1);
    } while (nLocal3 != -1);
    return 1;
}
