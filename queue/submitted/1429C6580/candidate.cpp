// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429C6580;
struct Object_1429C6580
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
};

extern char g_000000014AFB85C8[];   // 0x000000014AFB85C8
void* sub_00000001429C7070(void*);   // 0x00000001429C7070

// 0x00000001429C6580
void* sub_00000001429C6580(Object_1429C6580* pArg1)
{
    return pArg1->p08 ? sub_00000001429C7070(&pArg1->n00) : g_000000014AFB85C8;
}
