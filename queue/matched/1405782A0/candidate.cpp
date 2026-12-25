// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405782A0;
struct Object_1405782A0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

extern bool g_0000000149DCCEF8[];   // 0x0000000149DCCEF8
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001405782A0
void* Clear_1405782A0(Object_1405782A0* pArg1)
{
    return memcpy(g_0000000149DCCEF8, &pArg1->n01, 41);
}
