// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437FCD30;
struct Object_1437FCD30
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    int n70;                            // 0x70
    int n74;                            // 0x74
};

extern char g_000000014827A940[];   // 0x000000014827A940
extern char g_000000014827B140[];   // 0x000000014827B140

// 0x00000001437FCD30
void sub_00000001437FCD30(Object_1437FCD30* pArg1)
{
    pArg1->p60 = g_000000014827A940;
    pArg1->n70 = 9;
    pArg1->p68 = g_000000014827B140;
    pArg1->n74 = 5;
}
