// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F44A10;
struct Object_140F44A10_1;
struct Object_140F44A10_2;
struct Object_140F44A10_2
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
};
struct Object_140F44A10_1
{
    void* _unk0x00[4];
};
struct Object_140F44A10
{
    void* _unk0x00[3];
};

extern char g_000000014A890E80[];   // 0x000000014A890E80
extern char g_000000014A890EC8[];   // 0x000000014A890EC8
extern unsigned char g_000000014A890F78;   // 0x000000014A890F78
bool sub_0000000140F48650(void*, void*);   // 0x0000000140F48650
void* sub_0000000140F48990(void*);   // 0x0000000140F48990
void* sub_0000000140F4A3B0(void*, void*);   // 0x0000000140F4A3B0
void* sub_0000000140F4A5A0(void*, void*, void*);   // 0x0000000140F4A5A0

// 0x0000000140F44A10
unsigned short sub_0000000140F44A10(void* pArg1, unsigned short nArg2)
{
    void* pLocal1 = g_000000014A890F78 ? g_000000014A890E80 : g_000000014A890EC8;
    void* pLocal2 = pLocal1;
    Object_140F44A10 tLocal3;
    sub_0000000140F4A5A0(pLocal2, &tLocal3, pArg1);
    Object_140F44A10_1 tLocal4;
    if (sub_0000000140F48650(&tLocal3, sub_0000000140F4A3B0(pLocal2, &tLocal4)))
        return ((Object_140F44A10_2*)sub_0000000140F48990(&tLocal3))->n10;
    else
        return nArg2;
}
