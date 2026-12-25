// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14050BE60;
struct Object_14050BE60_1;
struct Object_14050BE60_2;
struct Object_14050BE60
{
    int n00;                            // 0x00
};
struct Object_14050BE60_1
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
    int n64;                            // 0x64
};
struct Object_14050BE60_2
{
    int n00;                            // 0x00
};


// 0x000000014050BE60
void ROSTER_GetPosition(void* pArg1, Object_14050BE60* pArg2, Object_14050BE60_2* pArg3)
{
    Object_14050BE60_1* pLocal1 = (Object_14050BE60_1*)pArg1;
    if (pLocal1)
    {
        pArg2->n00 = pLocal1->n60;
        pArg3->n00 = pLocal1->n64;
        return;
    }
    pArg2->n00 = 0;
    pArg3->n00 = 0;
}
