// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408618D0;
struct Object_1408618D0
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
};

void sub_0000000140861420(void*, void*);   // 0x0000000140861420

// 0x00000001408618D0
void sub_00000001408618D0(Object_1408618D0* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)(unsigned long long)((float)(unsigned long long)pArg2 / pArg1->f18 + 0.5f);
    sub_0000000140861420(pArg1, pLocal1);
}
