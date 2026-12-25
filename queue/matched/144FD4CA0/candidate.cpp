// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145013D20;
struct Object_144FD4CA0;
struct Object_144FD4CA0_1;
struct Object_144FD4CA0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x13F];
    unsigned char n150;                 // 0x150
};
struct Object_144FD4CA0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000144FD9C70(void*);   // 0x0000000144FD9C70
void* sub_0000000145013D20(Object_145013D20*, void*);   // 0x0000000145013D20

// 0x0000000144FD4CA0
void* sub_0000000144FD4CA0(Object_144FD4CA0* pArg1)
{
    void* pLocal1 = sub_0000000144FD9C70(&pArg1->n10);
    void* pLocal2 = &pArg1->n150;
    void* pLocal3 = (void*)0x13C5AAF49FF62CFDULL;
    ((Object_144FD4CA0_1*)sub_0000000145013D20((Object_145013D20*)pLocal2, &pLocal3))->p00 = pLocal1;
    return pLocal1;
}
