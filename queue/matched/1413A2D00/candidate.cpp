// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413A2D00;
struct Object_1413A2D00
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_00000001413C3740(void*, void*);   // 0x00000001413C3740

// 0x00000001413A2D00
void* sub_00000001413A2D00(Object_1413A2D00* pArg1, unsigned long long nArg2)
{
    sub_00000001413C3740(pArg1, (void*)nArg2);
    pArg1->p10 = (int*)pArg1->p10 + (nArg2);
    return pArg1;
}
