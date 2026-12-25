// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F66280;
struct Object_140F66280_1;
struct Object_140F66280_1
{
    void* _unk0x00[3];
};
struct Object_140F66280
{
    char _unk0x00[0x540];
};

void sub_0000000140F65B40(void*, void*, void*, unsigned char);   // 0x0000000140F65B40
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140F670B0(void*, void*);   // 0x0000000140F670B0
void sub_0000000140F67950(void*);   // 0x0000000140F67950
void* sub_0000000140F6B920(void*);   // 0x0000000140F6B920

// 0x0000000140F66280
void sub_0000000140F66280(Object_140F66280* pArg1, Object_140F66280* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 > 1)
    {
        Object_140F66280_1 tLocal2;
        sub_0000000140F670B0(&tLocal2, (void*)nLocal1);
        sub_0000000140F65B40(pArg1, pArg2, sub_0000000140F6B920(&tLocal2), nArg3);
        sub_0000000140F67950(&tLocal2);
    }
}
