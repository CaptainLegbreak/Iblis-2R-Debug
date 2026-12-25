// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F1710;
struct Object_1409F1710
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_00000001409F3760(void*);   // 0x00000001409F3760
void* sub_00000001409F3770(void*);   // 0x00000001409F3770
// iblis: differs the caller takes 8 bytes

// 0x00000001409F1710
void* sub_00000001409F1710(Object_1409F1710* pArg1, void* pArg2)
{
    pArg1->p00 = sub_00000001409F3760(pArg2);
    pArg1->p08 = sub_00000001409F3770(pArg2);
    return pArg1;
}
