// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F2D60;
struct Object_1409F2D60_1;
struct Object_1409F2D60
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1409F2D60_1
{
    Object_1409F2D60* p00;              // 0x00
};

void* sub_0000000140638720(void*);   // 0x0000000140638720
void* sub_00000001409F3480(void*);   // 0x00000001409F3480

// 0x00000001409F2D60
bool sub_00000001409F2D60(void* pArg1, void* pArg2)
{
    Object_1409F2D60_1* pLocal1 = (Object_1409F2D60_1*)sub_00000001409F3480(pArg1);
    void* pLocal2 = pLocal1->p00->p08;
    void* pLocal3 = sub_0000000140638720(&pArg2);
    return ((bool (*)(void*, void*))pLocal2)(pLocal1, pLocal3);
}
