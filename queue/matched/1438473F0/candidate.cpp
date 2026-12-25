// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1438473F0;
struct Object_1438473F0_1;
struct Object_1438473F0
{
    unsigned char n00;                  // 0x00
};
struct Object_1438473F0_1
{
    int _unk0x00[3];
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001438473F0
void* sub_00000001438473F0(Object_1438473F0* pArg1)
{
    memset(&pArg1->n00, 0, 36);
    ((float*)(&((Object_1438473F0_1*)pArg1)[0]))[0] = 1.0f;
    ((float*)(&((Object_1438473F0_1*)pArg1)[1]))[1] = 1.0f;
    ((float*)(&((Object_1438473F0_1*)pArg1)[2]))[2] = 1.0f;
    return pArg1;
}
