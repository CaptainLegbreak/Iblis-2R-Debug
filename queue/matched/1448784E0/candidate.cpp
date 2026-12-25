// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448784E0;
struct Object_1448784E0_1;
struct Object_1448784E0
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_1448784E0_1
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};

void sub_00000001448786E0(void*, void*);   // 0x00000001448786E0

// 0x00000001448784E0
void* sub_00000001448784E0(Object_1448784E0* pArg1, Object_1448784E0_1* pArg2)
{
    sub_00000001448786E0(pArg1, pArg2);
    pArg1->p90 = pArg2->p90;
    return pArg1;
}
