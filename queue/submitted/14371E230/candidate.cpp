// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14371E230;
struct Object_14371E230_1;
struct Object_14371E230_1
{
    void* _unk0x00[128];
};
struct Object_14371E230
{
    char _unk0x00[0x400];
};

void* sub_000000014371E090(void*, void*, void*, int);   // 0x000000014371E090
void* sub_0000000143725200(void*);   // 0x0000000143725200

// 0x000000014371E230
void* sub_000000014371E230(Object_14371E230* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_14371E230 tLocal1;
    Object_14371E230_1 tLocal2;
    tLocal1 = *(Object_14371E230*)sub_000000014371E090(&tLocal2, sub_0000000143725200(pArg2), pArg3, nArg4);
    *pArg1 = tLocal1;
    return pArg1;
}
