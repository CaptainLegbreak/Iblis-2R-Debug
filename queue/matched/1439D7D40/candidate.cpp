// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D7D40;
struct Object_1439D7D40_1;
struct Object_1439D7D40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
};
struct Object_1439D7D40
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    long long n18;                          // 0x18
};

extern long long g_000000014B0E7EF0;   // 0x000000014B0E7EF0
int sub_00000001439D5F80(void*);   // 0x00000001439D5F80
int sub_00000001439D5FB0(void*, int);   // 0x00000001439D5FB0
void* sub_00000001439D5FF0(void*);   // 0x00000001439D5FF0
int sub_00000001439D6030(void*, void*, void*);   // 0x00000001439D6030

// 0x00000001439D7D40
void* sub_00000001439D7D40(Object_1439D7D40_1* pArg1)
{
    Object_1439D7D40* pLocal1;
    do
    {
        long long nLocal2 = (long long)sub_00000001439D5FF0(&pArg1->n00);
        pLocal1 = (Object_1439D7D40*)(nLocal2 & g_000000014B0E7EF0);
        if (pLocal1)
        {
            Object_1439D7D40* pLocal3 = pLocal1;
            long long nLocal4 = pLocal3->n18 | (long long)sub_00000001439D5F80(&pArg1->n0C) & ~g_000000014B0E7EF0;
            if (sub_00000001439D6030(&pArg1->n00, (void*)nLocal4, (void*)nLocal2))
            {
                sub_00000001439D5FB0(&pArg1->n08, -pLocal3->n08);
                return pLocal3;
            }
        }
    } while (pLocal1);
    return nullptr;
}
