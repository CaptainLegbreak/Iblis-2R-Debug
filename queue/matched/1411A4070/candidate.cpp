// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411A4070;
struct Object_1411A4070
{
    void* p00;                          // 0x00
};

void* sub_00000001413ECDC0(void*);   // 0x00000001413ECDC0

// 0x00000001411A4070
bool sub_00000001411A4070(Object_1411A4070* pArg1, void* pArg2)
{
    return sub_00000001413ECDC0(pArg2) == pArg1->p00;
}
