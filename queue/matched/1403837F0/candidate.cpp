// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403837F0;
struct Object_1403837F0
{
    int n00;                            // 0x00
};

void sub_00000001403823A0(int*, int*);   // 0x00000001403823A0

// 0x00000001403837F0
void* sub_00000001403837F0(Object_1403837F0* pArg1, void* pArg2)
{
    pArg1->n00 = 0;
    sub_00000001403823A0((int*)pArg1, (int*)pArg2);
    return pArg1;
}
