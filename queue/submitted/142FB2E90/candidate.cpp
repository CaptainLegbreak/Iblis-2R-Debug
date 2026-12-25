// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FB2E90;
struct Object_142FB2E90_1;
struct Object_142FB2E90_1
{
    char _unk0x00[0x80];
};
struct Object_142FB2E90
{
    char _unk0x00[0x78];
};

void* sub_0000000142FB29F0(void*, void*, void*, void*, unsigned char);   // 0x0000000142FB29F0
void* sub_0000000142FB3180(void*);   // 0x0000000142FB3180
void* sub_0000000142FBA800(void*, void*);   // 0x0000000142FBA800
void sub_0000000142FBB400(void*);   // 0x0000000142FBB400

// 0x0000000142FB2E90
void sub_0000000142FB2E90(Object_142FB2E90* pArg1, Object_142FB2E90* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_142FB2E90_1 tLocal3;
        sub_0000000142FBA800(&tLocal3, sub_0000000142FB3180(&pArg1[nLocal2]));
        sub_0000000142FB29F0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000142FB3180(&tLocal3), nArg3);
        if (nLocal2 == 0)
        {
            sub_0000000142FBB400(&tLocal3);
            break;
        }
        --nLocal2;
        sub_0000000142FBB400(&tLocal3);
    }
}
