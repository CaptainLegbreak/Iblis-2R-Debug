// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413AE770;
struct Object_1411A17F0;
struct Object_1411A17F0
{
    void* p00;                          // 0x00
};

bool sub_00000001413AE770(Object_1413AE770*);   // 0x00000001413AE770
void* sub_000000014301F710(void*);   // 0x000000014301F710

// 0x00000001411A17F0
bool sub_00000001411A17F0(void* pArg1, Object_1411A17F0* pArg2)
{
    return !sub_00000001413AE770((Object_1413AE770*)sub_000000014301F710(pArg2->p00));
}
