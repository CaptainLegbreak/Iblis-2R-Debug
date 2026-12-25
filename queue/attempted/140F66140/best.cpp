// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F66140;
struct Object_140F66140_1;
struct Object_140F66140_1
{
    void* _unk0x00[3];
};
struct Object_140F66140
{
    char _unk0x00[0x8];
};

void sub_0000000140F653A0(void*, void*, void*, unsigned char);   // 0x0000000140F653A0
void* sub_0000000140F67000(void*, void*);   // 0x0000000140F67000
void sub_0000000140F678E0(void*);   // 0x0000000140F678E0
void* sub_0000000140F6B900(void*);   // 0x0000000140F6B900

// 0x0000000140F66140
void sub_0000000140F66140(Object_140F66140* pArg1, Object_140F66140* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 > 1)
    {
        Object_140F66140_1 tLocal2;
        sub_0000000140F67000(&tLocal2, (void*)nLocal1);
        sub_0000000140F653A0(pArg1, pArg2, sub_0000000140F6B900(&tLocal2), nArg3);
        sub_0000000140F678E0(&tLocal2);
    }
}
