// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DEB280;
struct Object_142DEB280_1;
struct Object_142DEB280
{
    Object_142DEB280_1* p00;            // 0x00
};
struct Object_142DEB280_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

extern char g_0000000149A663B8[];   // 0x0000000149A663B8
void sub_0000000142DAC910(void*, void*, void*);   // 0x0000000142DAC910

// 0x0000000142DEB280
void sub_0000000142DEB280(Object_142DEB280* pArg1, ...)
{
    sub_0000000142DAC910(g_0000000149A663B8, (void*)"Unrecognized kill type.", &pArg1->p00->n20);
}
