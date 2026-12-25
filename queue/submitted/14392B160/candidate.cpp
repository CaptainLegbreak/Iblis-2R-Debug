// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14392B160;
struct Object_14392B160_1;
struct Object_14392B160
{
    char _unk0x00[0x8];
    Object_14392B160_1* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_14392B160_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void sub_00000001439297F0(void*, void*);   // 0x00000001439297F0
void* sub_000000014392AA40(void*);   // 0x000000014392AA40
void sub_000000014392AB00(void*);   // 0x000000014392AB00

// 0x000000014392B160
void sub_000000014392B160(void* pArg1)
{
    Object_14392B160* pLocal1 = (Object_14392B160*)pArg1;
    sub_000000014392AB00(pLocal1);
    sub_00000001439297F0(sub_000000014392AA40(pArg1), pLocal1->p08);
    pLocal1->p08->p00 = pLocal1->p08;
    pLocal1->p08->p08 = pLocal1->p08;
    pLocal1->p10 = 0;
}
