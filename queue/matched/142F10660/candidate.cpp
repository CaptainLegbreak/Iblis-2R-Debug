// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F10660;
struct Object_142F10660_1;
struct Object_142F10660_2;
struct Object_142F10660
{
    Object_142F10660_1* p00;            // 0x00
    Object_142F10660_2* p08;            // 0x08
};
struct Object_142F10660_1
{
    char _unk0x00[0x238];
    unsigned char n238;                 // 0x238
};
struct Object_142F10660_2
{
    char _unk0x00[0x238];
    unsigned char n238;                 // 0x238
    char _unk0x239[0xF];
    unsigned char n248;                 // 0x248
};

extern char g_0000000149A712E8[];   // 0x0000000149A712E8
void sub_0000000142F072C0(void*, void*, void*, void*, void*);   // 0x0000000142F072C0

// 0x0000000142F10660
void sub_0000000142F10660(Object_142F10660* pArg1, ...)
{
    sub_0000000142F072C0(g_0000000149A712E8, (void*)"Task is trying to wait for a compute fence signal that is invalid!", &pArg1->p00->n238, &pArg1->p08->n238, &pArg1->p08->n248);
}
