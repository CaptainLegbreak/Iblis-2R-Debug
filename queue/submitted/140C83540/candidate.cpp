// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C83540;
struct Object_140C83540
{
    char _unk0x00[0x574];
    unsigned char n574;                 // 0x574
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140C83540
void* ClientSetGuildTag(void* pArg1, void* pArg2)
{
    Object_140C83540* pLocal1 = (Object_140C83540*)pArg1;
    return memcpy(&pLocal1->n574, pArg2, 4);
}
