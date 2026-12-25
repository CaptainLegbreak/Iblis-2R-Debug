// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409D6380;
struct Object_1409D6380
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50

// 0x00000001409D6380
void sub_00000001409D6380(void* pArg1)
{
    Object_1409D6380* pLocal1 = (Object_1409D6380*)sub_00000001409D4A50(pArg1, 0, -1);
    if (pLocal1)
    {
        pLocal1->n30 = 5;
    }
}
