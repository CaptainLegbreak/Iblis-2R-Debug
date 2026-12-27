// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14365B1F0;
struct Object_14365B1F0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_00000001403EE580(void*);   // 0x00000001403EE580

// 0x000000014365B1F0
void* sub_000000014365B1F0(void* pArg1, Object_14365B1F0* key)
{
    void* v0 = sub_00000001403EE580(key->p00);
    void* v1 = sub_00000001403EE580((void*)(unsigned long long)(unsigned int)key->n08);
    return (void*)((long long)v0 ^ (0x9E3779B9LL + (long long)v1) + ((long long)v0 << 6) + ((unsigned long long)v0 >> 2));
}
