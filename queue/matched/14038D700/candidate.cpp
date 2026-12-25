// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038D700;
struct Object_14038D700_1;
struct Object_14038D700
{
    void* p00;                          // 0x00
};
struct Object_14038D700_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_000000014038F290(void*);   // 0x000000014038F290

// 0x000000014038D700
void* sub_000000014038D700(Object_14038D700_1* pArg1, void* pArg2)
{
    void* pLocal1 = ((Object_14038D700*)sub_000000014038F290(&pArg1->n08))->p00;
    ((void (*)(void*))pLocal1)(pArg2);
    return pArg2;
}
