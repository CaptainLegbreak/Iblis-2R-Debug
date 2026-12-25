// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1405F2450;
struct Object_1405F2450
{
    int n00;                            // 0x00
};

void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40

// 0x00000001405F2450
int sub_00000001405F2450(void* pArg1)
{
    Object_1405F2450* pLocal1 = (Object_1405F2450*)sub_00000001405F0F40((UNIT*)pArg1);
    if (pLocal1)
    {
        if (pLocal1->n00 & 32)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
    return 0;
}
