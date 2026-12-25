// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14055F450;
struct Object_14055F450
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Interface_14055F450
{
    virtual void vf0(int);
};

void* sub_000000014055F840(void*);   // 0x000000014055F840

// 0x000000014055F450
void sub_000000014055F450(Object_14055F450* pArg1)
{
    if (pArg1->n10)
    {
        void* pLocal1 = sub_000000014055F840(pArg1);
        ((Interface_14055F450*)pLocal1)->vf0(0);
    }
    pArg1->n10 = 0;
}
