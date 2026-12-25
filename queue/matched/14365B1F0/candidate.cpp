// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14365B1F0;
struct Object_14365B1F0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_00000001403EE580(void*);   // 0x00000001403EE580

// 0x000000014365B1F0
void* sub_000000014365B1F0(void* pArg1, Object_14365B1F0* pArg2)
{
    void* pLocal1 = sub_00000001403EE580(pArg2->p00);
    void* pLocal2 = sub_00000001403EE580((void*)(unsigned long long)(unsigned int)pArg2->n08);
    return (void*)((long long)pLocal1 ^ (0x9E3779B9LL + (long long)pLocal2) + ((long long)pLocal1 << 6) + ((unsigned long long)pLocal1 >> 2));
}
