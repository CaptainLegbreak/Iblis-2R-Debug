// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A1D9E0;
struct Object_141A1D9E0
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};

long long sub_0000000141A1D970(char*);   // 0x0000000141A1D970

// 0x0000000141A1D9E0
void* sub_0000000141A1D9E0(Object_141A1D9E0* pArg1)
{
    return (long long)pArg1->pD0 > 0 ? (void*)pArg1->pD0 : (void*)sub_0000000141A1D970((char*)pArg1);
}
