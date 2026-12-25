// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Registry_1409A3300;
struct Object_140C83590;
struct Object_140C83590
{
    char _unk0x00[0x578];
    unsigned char n578;                 // 0x578
};

void bcStrCopy(Registry_1409A3300*, int, void*);   // 0x0000000143776A30

// 0x0000000140C83590
void ClientGetGuildName(void* pArg1, void* pArg2)
{
    Object_140C83590* pLocal1 = (Object_140C83590*)pArg1;
    bcStrCopy((Registry_1409A3300*)pArg2, 28, &pLocal1->n578);
}
