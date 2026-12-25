// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413D1160;
struct Object_1413D1160
{
    void* p00;                          // 0x00
};

void* sub_000000014137AAA0(void**, long long);   // 0x000000014137AAA0
void* sub_00000001413FCD00();   // 0x00000001413FCD00
void* sub_00000001413FE630();   // 0x00000001413FE630
void* sub_00000001413FFB80();   // 0x00000001413FFB80
void* sub_00000001413FFF60();   // 0x00000001413FFF60

// 0x00000001413D1160
void* sub_00000001413D1160(long long nArg1)
{
    void* pLocal1 = sub_00000001413FCD00();
    void* pLocal2 = sub_00000001413FFF60();
    void* pLocal3 = sub_00000001413FFB80();
    void* pLocal4 = sub_00000001413FE630();
    return ((Object_1413D1160*)sub_000000014137AAA0(&pLocal1, nArg1))->p00;
}
