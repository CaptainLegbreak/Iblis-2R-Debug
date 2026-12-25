// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1405F2300;
struct Object_1405F2300
{
    int n00;                            // 0x00
};

void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40

// 0x00000001405F2300
int sub_00000001405F2300(void* pArg1)
{
    Object_1405F2300* pLocal1 = (Object_1405F2300*)sub_00000001405F0F40((UNIT*)pArg1);
    if (pLocal1 && pLocal1->n00 & 1)
    {
        return 1;
    }
    return 0;
}
