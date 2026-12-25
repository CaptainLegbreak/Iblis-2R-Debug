// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449556D0;
struct Object_1449556D0
{
    char _unk0x00[0x1E0];
    unsigned char n1E0;                 // 0x1E0
};

void* sub_000000014496DFD0(void*);   // 0x000000014496DFD0
void sub_0000000144980B80(void*, void*, void*);   // 0x0000000144980B80

// 0x00000001449556D0
void* sub_00000001449556D0(Object_1449556D0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n1E0;
    sub_0000000144980B80(pLocal1, pArg2, sub_000000014496DFD0(pArg3));
    return pArg2;
}
