// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143925790;
struct Object_143925790
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0

// 0x0000000143925790
void* sub_0000000143925790(Object_143925790* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001437D56A0((void*)(long long)nArg2);
    pArg1->p08 = pLocal1;
    pArg1->n00 = nArg2;
    return pArg1;
}
