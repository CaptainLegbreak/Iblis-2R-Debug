// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14400C9B0;
struct Object_14400C9B0
{
    char _unk0x00[0x40];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140479BD0(void*);   // 0x0000000140479BD0
void* sub_000000014047DDD0(void*);   // 0x000000014047DDD0
void* sub_000000014047E4C0(void*);   // 0x000000014047E4C0
int sub_00000001419A2920(void*, void*, ...);   // 0x00000001419A2920
void* sub_00000001419FA770(void*);   // 0x00000001419FA770
void* sub_00000001419FA7D0(void*);   // 0x00000001419FA7D0
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0
void* bcGetExtension(char*);   // 0x000000014378ED70
void sub_000000014378EE30(void*);   // 0x000000014378EE30

// 0x000000014400C9B0
bool sub_000000014400C9B0(void** pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140479BD0(pArg2);
    void** pLocal2 = (void**)sub_000000014047DDD0(pLocal1);
    for (void** pLocal3 = (void**)sub_000000014047E4C0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void** pLocal4 = pLocal2;
        void* pLocal5 = sub_000000014033DC20(sub_00000001419FA770(*pLocal4));
        if (sub_00000001419FA7D0(*pLocal4) > nullptr && !sub_0000000143776CB0(bcGetExtension((char*)pLocal5), (void*)".d2s"))
        {
            Object_14400C9B0 tLocal6 = {};
            sub_00000001419A2920(&tLocal6, (void*)"%s", pLocal5);
            sub_000000014378EE30(&tLocal6);
            if (!sub_0000000143776CB0(&tLocal6, sub_000000014033DC20(*pArg1)))
                return true;
        }
    }
    return false;
}
