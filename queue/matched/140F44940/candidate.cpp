// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F44940;
struct Object_140F44940_1;
struct Object_140F44940
{
    void* _unk0x00[3];
};
struct Object_140F44940_1
{
    void* _unk0x00[4];
};

extern char g_000000014A890EE8[];   // 0x000000014A890EE8
extern char g_000000014A890F08[];   // 0x000000014A890F08
extern unsigned char g_000000014A890F78;   // 0x000000014A890F78
bool sub_0000000140F48600(void*, void*);   // 0x0000000140F48600
void* sub_0000000140F4A340(void*, void*);   // 0x0000000140F4A340
void* sub_0000000140F4A440(void*, void*, void*);   // 0x0000000140F4A440

// 0x0000000140F44940
bool sub_0000000140F44940(unsigned short nArg1)
{
    void* pLocal1 = g_000000014A890F78 ? g_000000014A890F08 : g_000000014A890EE8;
    void* pLocal2 = pLocal1;
    Object_140F44940 tLocal3;
    sub_0000000140F4A440(pLocal2, &tLocal3, &nArg1);
    Object_140F44940_1 tLocal4;
    return sub_0000000140F48600(&tLocal3, sub_0000000140F4A340(pLocal2, &tLocal4));
}
