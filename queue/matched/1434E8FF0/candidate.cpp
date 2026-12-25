// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434E8FF0;
struct Object_1434E8FF0
{
    void* p00;                          // 0x00
};

void sub_00000001434DE740(void*, void*);   // 0x00000001434DE740
void* sub_00000001434E3390(void*);   // 0x00000001434E3390

// 0x00000001434E8FF0
void sub_00000001434E8FF0(Object_1434E8FF0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    pArg1->p00 = pArg2;
    if (pLocal1)
    {
        sub_00000001434DE740(sub_00000001434E3390(pArg1), pLocal1);
    }
}
