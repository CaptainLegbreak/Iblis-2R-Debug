// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409025B0;
struct Object_1409025B0
{
    int n00;                            // 0x00
};

void sub_0000000140905770(int*, int);   // 0x0000000140905770
void sub_00000001409059F0(void*);   // 0x00000001409059F0

// 0x00000001409025B0
void sub_00000001409025B0(Object_1409025B0* pArg1, int nArg2)
{
    if (nArg2 == pArg1->n00)
    {
        return;
    }
    sub_00000001409059F0(pArg1);
    sub_0000000140905770((int*)pArg1, nArg2);
}
