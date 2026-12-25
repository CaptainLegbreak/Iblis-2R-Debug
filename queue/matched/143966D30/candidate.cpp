// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143966D30;
struct Object_143966D30_1;
struct Object_143966D30_1
{
    void* _unk0x00[7];
};
struct Object_143966D30
{
    char _unk0x00[0x38];
};

void* sub_0000000143966C90(void*, void*, void*, void*, unsigned char);   // 0x0000000143966C90
void* sub_0000000143968570(void*);   // 0x0000000143968570

// 0x0000000143966D30
void* sub_0000000143966D30(Object_143966D30* pArg1, Object_143966D30* pArg2, unsigned char nArg3)
{
    if (pArg2 - pArg1 >= 2)
    {
        --pArg2;
        Object_143966D30_1 tLocal1;
        tLocal1 = *(Object_143966D30_1*)sub_0000000143968570(pArg2);
        return sub_0000000143966C90(pArg1, pArg2, pArg2, sub_0000000143968570(&tLocal1), nArg3);
    }
}
