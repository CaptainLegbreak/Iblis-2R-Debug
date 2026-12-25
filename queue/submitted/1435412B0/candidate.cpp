// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435420D0;
struct Object_1435420D0_2;
struct Object_1435412B0;
struct Object_1435412B0
{
    void* p00;                          // 0x00
};

void* sub_000000014353FA50(void*);   // 0x000000014353FA50
void sub_0000000143541350(void*, void*, int);   // 0x0000000143541350
void* sub_00000001435420D0(Object_1435420D0*, Object_1435420D0_2*);   // 0x00000001435420D0

// 0x00000001435412B0
void* sub_00000001435412B0(void* pArg1, Object_1435412B0* pArg2)
{
    sub_0000000143541350(pArg1, pArg2->p00, 0);
    sub_00000001435420D0((Object_1435420D0*)pArg1, (Object_1435420D0_2*)sub_000000014353FA50(pArg2));
    return pArg1;
}
