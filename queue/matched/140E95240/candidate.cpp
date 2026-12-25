// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E95240;
struct Object_140E95240_1;
struct Object_140E95240_2;
struct Object_140E95240
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned long long n28;             // 0x28
};
struct Object_140E95240_1
{
    unsigned long long n00;             // 0x00
};
struct Object_140E95240_2
{
    Object_140E95240_1* p00;            // 0x00
};

extern char g_000000014A890DE0[];   // 0x000000014A890DE0
extern char g_000000014A890E08[];   // 0x000000014A890E08
extern char g_000000014A890E30[];   // 0x000000014A890E30
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20

// 0x0000000140E95240
bool sub_0000000140E95240(Object_140E95240_2* pArg1, Object_140E95240* pArg2)
{
    return pArg2->n28 > pArg1->p00->n00 && (sub_000000014034CF20(&pArg2->n00, g_000000014A890E30) || sub_000000014034CF20(&pArg2->n00, g_000000014A890E08) || sub_000000014034CF20(&pArg2->n00, g_000000014A890DE0));
}
