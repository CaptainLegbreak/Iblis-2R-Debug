// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F1C540;
struct Object_143F1C540_1;
struct Object_143F1C540
{
    unsigned char n00;                  // 0x00
};
struct Object_143F1C540_1
{
    Object_143F1C540* p00;              // 0x00
};

void sub_0000000143F14460(void*, unsigned char);   // 0x0000000143F14460
void* sub_0000000143F1A1A0(void*);   // 0x0000000143F1A1A0

// 0x0000000143F1C540
void sub_0000000143F1C540(Object_143F1C540_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143F1A1A0(pArg2);
    if (pLocal1)
    {
        sub_0000000143F14460(pLocal1, pArg1->p00->n00);
    }
}
