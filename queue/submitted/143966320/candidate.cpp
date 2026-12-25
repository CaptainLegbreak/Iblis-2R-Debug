// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143966320;
struct Object_143966320_1;
struct Object_143966320_1
{
    void* _unk0x00[7];
};
struct Object_143966320
{
    char _unk0x00[0x38];
};

void* sub_0000000143966AA0(void*, void*, void*, void*, unsigned char);   // 0x0000000143966AA0
void* sub_0000000143968570(void*);   // 0x0000000143968570

// 0x0000000143966320
void sub_0000000143966320(Object_143966320* pArg1, Object_143966320* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    long long nLocal2 = nLocal1 >> 1;
    while (nLocal2 > 0)
    {
        --nLocal2;
        Object_143966320_1 tLocal3;
        tLocal3 = *(Object_143966320_1*)sub_0000000143968570(&pArg1[nLocal2]);
        sub_0000000143966AA0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000143968570(&tLocal3), nArg3);
    }
}
