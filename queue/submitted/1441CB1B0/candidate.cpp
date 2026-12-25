// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441CB1B0;
struct Object_1441CB1B0_1;
struct Object_1441CB1B0
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_1441CB1B0_1
{
    char _unk0x00[0x8];
    Object_1441CB1B0* p08;              // 0x08
};

extern "C" int feof(void*);

// 0x00000001441CB1B0
int sub_00000001441CB1B0(Object_1441CB1B0_1* pArg1, void* pArg2)
{
    return feof(pArg1->p08->p70) != 0;
}
