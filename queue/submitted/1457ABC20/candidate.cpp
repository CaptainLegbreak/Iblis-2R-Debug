// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457ABC20;
struct Object_1457ABC20
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001457AD2E0(void*, void*);   // 0x00000001457AD2E0
void* sub_00000001457AEA30(void*);   // 0x00000001457AEA30

// 0x00000001457ABC20
void* sub_00000001457ABC20(Object_1457ABC20* pArg1, int nArg2)
{
    void* pLocal1 = (void*)(long long)nArg2;
    if (pLocal1 >= sub_00000001457AEA30(&pArg1->n00))
    {
        pLocal1 = 0;
    }
    void* pLocal2 = pArg1;
    return sub_00000001457AD2E0(pLocal2, pLocal1);
}
