// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143625AE0;
struct Object_143625AE0_1;
struct Object_143625AE0_2;
struct Object_143625AE0_3;
struct Object_143625AE0
{
    void* p00;                          // 0x00
};
struct Object_143625AE0_1
{
    Object_143625AE0* p00;              // 0x00
    Object_143625AE0_2* p08;            // 0x08
    Object_143625AE0_3* p10;            // 0x10
};
struct Object_143625AE0_2
{
    void* p00;                          // 0x00
};
struct Object_143625AE0_3
{
    long long n00;                      // 0x00
};

bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* sub_000000014068D970(void*, void*);   // 0x000000014068D970
void* sub_000000014068DAB0(void*, void*);   // 0x000000014068DAB0

// 0x0000000143625AE0
bool sub_0000000143625AE0(void* pArg1, void* pArg2)
{
    Object_143625AE0_1* pLocal1 = (Object_143625AE0_1*)pArg2;
    void* pLocal2 = sub_00000001403EE5A0();
    void* pLocal3 = sub_000000014068D970(pLocal2, pLocal1->p00->p00);
    void* pLocal4 = sub_000000014068DAB0(pLocal3, pLocal1->p08->p00);
    if (sub_0000000140388CF0((long long)pLocal4, pLocal1->p10->n00))
    {
        return true;
    }
    return false;
}
