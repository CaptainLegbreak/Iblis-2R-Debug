// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143345980;
struct Object_143345980
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    float f14;                          // 0x14
};

void* sub_000000014330A4D0(void*, int);   // 0x000000014330A4D0

// 0x0000000143345980
void sub_0000000143345980(void* pArg1, float fArg2, float fArg3)
{
    Object_143345980* pLocal1 = (Object_143345980*)sub_000000014330A4D0(pArg1, 45);
    pLocal1->f10 = fArg2;
    pLocal1->f14 = fArg3;
}
