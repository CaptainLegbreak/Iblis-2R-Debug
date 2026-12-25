// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140557B60;
struct Object_140557B60
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000140485580(void*);   // 0x0000000140485580
void sub_0000000140557810(void*, void*, void*);   // 0x0000000140557810
void* sub_000000014055BBD0(void*);   // 0x000000014055BBD0

// 0x0000000140557B60
void* sub_0000000140557B60(Object_140557B60* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014055BBD0(pArg4);
    void* pLocal2 = sub_0000000140485580(pArg3);
    sub_0000000140557810(pArg1, pLocal2, pLocal1);
    pArg1->p10 = sub_0000000140352CE0(pArg2);
    return pArg1;
}
