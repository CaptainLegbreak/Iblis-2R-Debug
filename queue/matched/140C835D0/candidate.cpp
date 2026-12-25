// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Registry_1409A3300;
struct Object_140C835D0;
struct Object_140C835D0
{
    char _unk0x00[0x578];
    unsigned char n578;                 // 0x578
};

void sub_0000000140510340(Registry_1409A3300*, void*);   // 0x0000000140510340

// 0x0000000140C835D0
void ClientSetGuildName(void* pArg1, void* pArg2)
{
    Object_140C835D0* pLocal1 = (Object_140C835D0*)pArg1;
    sub_0000000140510340((Registry_1409A3300*)(&pLocal1->n578), pArg2);
}
