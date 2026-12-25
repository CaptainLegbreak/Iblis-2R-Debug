// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143966320;
struct Object_143967360;
struct Object_143967360
{
    Object_143966320* p00;                  // 0x00
    Object_143966320* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_143966320
{
    char _unk0x00[0x38];
};

void* sub_0000000143966160(void*, void*, unsigned char);   // 0x0000000143966160
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143966320(Object_143966320*, Object_143966320*, unsigned char);   // 0x0000000143966320
void* sub_0000000143966590(void*, void*, void*, unsigned char);   // 0x0000000143966590
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001439672E0(void*, void*, unsigned char);   // 0x00000001439672E0

// 0x0000000143967360
void sub_0000000143967360(Object_143966320* pArg1, Object_143966320* pArg2, long long nArg3, unsigned char nArg4)
{
    for (;;)
    {
        if (pArg2 - pArg1 <= 32)
        {
            sub_0000000143966160(pArg1, pArg2, nArg4);
            break;
        }
        if (nArg3 <= 0)
        {
            sub_0000000143966320(pArg1, pArg2, nArg4);
            sub_00000001439672E0(pArg1, pArg2, nArg4);
            break;
        }
        Object_143967360 tLocal1;
        sub_0000000143966590(&tLocal1, pArg1, pArg2, nArg4);
        nArg3 = (nArg3 >> 1) + (nArg3 >> 2);
        if (tLocal1.p00 - pArg1 < pArg2 - tLocal1.p08)
        {
            sub_0000000143967360(pArg1, tLocal1.p00, nArg3, nArg4);
            pArg1 = tLocal1.p08;
        }
        else
        {
            sub_0000000143967360(tLocal1.p08, pArg2, nArg3, nArg4);
            pArg2 = tLocal1.p00;
        }
    }
}
