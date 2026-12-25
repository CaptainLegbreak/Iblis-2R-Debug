// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140EE0D50;
struct Object_140EE0D50
{
    int n00;                            // 0x00
};

int sub_00000001409F4750(void*);   // 0x00000001409F4750
void sub_0000000140EE0CE0(void*, void*, void*);   // 0x0000000140EE0CE0

// 0x0000000140EE0D50
void sub_0000000140EE0D50(void* pArg1, void* pArg2, Object_140EE0D50* pArg3, void* pArg4)
{
    if (pArg3->n00 == 1 && sub_00000001409F4750(pArg3))
    {
        sub_0000000140EE0CE0(pArg1, pArg3, pArg4);
    }
}
