// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1430A6370;
struct Object_142D90720;
struct Object_142D90720_1;
struct Object_142D90720
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_142D90720_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000142D8A190(void*, void*, void*);   // 0x0000000142D8A190
void* sub_0000000142D99690(void*);   // 0x0000000142D99690
void* sub_0000000142D9A2D0(void*);   // 0x0000000142D9A2D0
void sub_00000001430A6370(Object_1430A6370*);   // 0x00000001430A6370

// 0x0000000142D90720
bool sub_0000000142D90720(void* pArg1, Object_142D90720* pArg2, void* pArg3)
{
    Object_142D90720_1* pLocal1 = (Object_142D90720_1*)pArg3;
    if (sub_0000000142D8A190(sub_0000000142D99690(&pArg2->n30), sub_0000000142D9A2D0(&pArg2->n30), &pLocal1->n00) != sub_0000000142D9A2D0(&pArg2->n30))
    {
        sub_00000001430A6370((Object_1430A6370*)pArg2);
    }
    return true;
}
