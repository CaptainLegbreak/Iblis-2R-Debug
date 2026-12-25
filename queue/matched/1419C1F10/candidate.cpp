// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419C1F10;
struct Object_1419C1F10
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_00000001419B7760(void*, int);   // 0x00000001419B7760

// 0x00000001419C1F10
void sub_00000001419C1F10(void* pArg1, Object_1419C1F10* pArg2)
{
    while (pArg2)
    {
        void* pLocal1 = pArg2;
        pArg2 = (Object_1419C1F10*)pArg2->p18;
        void* pLocal2 = pLocal1;
        void* pLocal3;
        if (pLocal2)
        {
            pLocal3 = sub_00000001419B7760(pLocal2, 1);
        }
        else
        {
            pLocal3 = 0;
        }
    }
}
