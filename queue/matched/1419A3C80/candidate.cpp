// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419A3C80;
struct Object_1419A3C80
{
    unsigned char n00;                  // 0x00
};

bool bcCreateSemaphore(void*, int);   // 0x00000001437ADD20
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419A3C80
void* sub_00000001419A3C80(Object_1419A3C80* pArg1, int nArg2)
{
    bcCreateSemaphore(&pArg1->n00, nArg2);
    return pArg1;
}
