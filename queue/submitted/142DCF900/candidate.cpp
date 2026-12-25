// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DCF900;
struct Object_142DCF900_1;
struct Object_142DCF900
{
    char _unk0x00[0x7F0];
    unsigned char n7F0;                 // 0x7F0
};
struct Object_142DCF900_1
{
    void* p00;                          // 0x00
};

bool sub_0000000142DE5900(void*, void*);   // 0x0000000142DE5900

// 0x0000000142DCF900
void* sub_0000000142DCF900(Object_142DCF900* pArg1, void* pArg2, Object_142DCF900_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142DCF900*)(&pArg1->n7F0))
    {
        if (sub_0000000142DE5900(pArg1, pArg3->p00))
        {
            break;
        }
    }
    return pArg1;
}
