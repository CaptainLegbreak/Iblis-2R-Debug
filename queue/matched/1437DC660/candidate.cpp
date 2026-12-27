// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437DC660;
struct Object_1437DC660
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3FF];
    int n400;                           // 0x400
};

long long SStrVPrintf(char*, unsigned long long, char const*, char*);   // 0x00000001437DD010
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437DC660
int sub_00000001437DC660(Object_1437DC660* pArg1, void* format, void* args)
{
    pArg1->n400 = (int)SStrVPrintf((char*)(&pArg1->n00), 0x400, (char const*)format, (char*)args);
    return pArg1->n400;
}
