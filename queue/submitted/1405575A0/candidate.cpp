// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140557B60;
struct Object_1405575A0;
struct Object_1405575A0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000140485570(void*);   // 0x0000000140485570
void* sub_0000000140485580(void*);   // 0x0000000140485580
void* sub_0000000140557B60(Object_140557B60*, void*, void*, void*);   // 0x0000000140557B60
void* sub_000000014055BBD0(void*);   // 0x000000014055BBD0

// 0x00000001405575A0
void* sub_00000001405575A0(Object_1405575A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_000000014055BBD0(pArg5);
    void* pLocal2 = sub_0000000140485580(pArg4);
    void* pLocal3 = sub_0000000140352CE0(pArg3);
    sub_0000000140557B60((Object_140557B60*)pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->p18 = sub_0000000140485570(pArg2);
    return pArg1;
}
