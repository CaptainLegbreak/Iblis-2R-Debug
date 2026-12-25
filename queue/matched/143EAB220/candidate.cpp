// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EAB080_1;
struct Object_143EAB220;
struct Object_143EAB220
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x117];
    void* p118;                         // 0x118
};

extern Object_143EAB080_1* g_000000014B83A3F0;   // 0x000000014B83A3F0
extern "C" int strcmp(const char*, const char*);

// 0x0000000143EAB220
void* sub_0000000143EAB220(void* pArg1)
{
    Object_143EAB220* pLocal1 = (Object_143EAB220*)g_000000014B83A3F0;
    while (pLocal1)
    {
        if (!strcmp((const char*)(&pLocal1->n00), (const char*)pArg1))
        {
            return pLocal1;
        }
        pLocal1 = (Object_143EAB220*)pLocal1->p118;
    }
    return 0;
}
