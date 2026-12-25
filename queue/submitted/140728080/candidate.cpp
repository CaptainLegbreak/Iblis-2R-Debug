// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140728080;
struct Object_140728080
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void sub_0000000140727820(void*);   // 0x0000000140727820

// 0x0000000140728080
void* sub_0000000140728080(void* pArg1, Object_140728080* pArg2, void* pArg3)
{
    if (false)
    {
        sub_0000000140727820(&pArg3);
    }
    pArg2->n00 = 0;
    pArg2->n04 = 0;
    return pArg2;
}
