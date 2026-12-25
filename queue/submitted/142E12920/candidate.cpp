// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E12920;
struct Object_142E12920_1;
struct Object_142E12920_2;
struct Object_142E12920_2
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
};
struct Object_142E12920_1
{
    void* _unk0x00[3];
};
struct Object_142E12920
{
    void* _unk0x00[3];
};

bool sub_0000000142DE6270(void*, void*);   // 0x0000000142DE6270
void* sub_0000000142DE92E0(void*);   // 0x0000000142DE92E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142DE9B50(void*);   // 0x0000000142DE9B50
void* sub_0000000142E68230(void*, void*);   // 0x0000000142E68230
void* sub_0000000142E69820(void*, void*);   // 0x0000000142E69820

// 0x0000000142E12920
int sub_0000000142E12920(void* pArg1)
{
    void* pLocal1 = pArg1;
    Object_142E12920 tLocal2;
    sub_0000000142E68230(pLocal1, &tLocal2);
    Object_142E12920_1 tLocal3;
    sub_0000000142E69820(pLocal1, &tLocal3);
    for (; sub_0000000142DE6270(&tLocal2, &tLocal3); sub_0000000142DE9B50(&tLocal2))
    {
        Object_142E12920_2* pLocal4 = (Object_142E12920_2*)sub_0000000142DE92E0(&tLocal2);
        if (pLocal4->n10 > 0)
            return pLocal4->n10;
    }
    return 0;
}
