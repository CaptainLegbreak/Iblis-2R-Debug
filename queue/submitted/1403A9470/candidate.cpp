// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403A9470;
struct Object_1403A9470
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7FF];
    int n800;                           // 0x800
};

long long SStrVPrintf(char*, unsigned long long, char const*, char*);   // 0x00000001437DD010

// 0x00000001403A9470
int sub_00000001403A9470(Object_1403A9470* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n800 = (int)SStrVPrintf((char*)(&pArg1->n00), 0x800, (char const*)pArg2, (char*)pArg3);
    return pArg1->n800;
}
