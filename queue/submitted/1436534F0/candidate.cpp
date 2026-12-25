// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436534F0;
struct Object_1436534F0_1;
struct Object_1436534F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1436534F0_1
{
    void* p00;                          // 0x00
};

void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* sub_000000014068D970(void*, void*);   // 0x000000014068D970

// 0x00000001436534F0
void* sub_00000001436534F0(Object_1436534F0* pArg1, Object_1436534F0_1* pArg2)
{
    void* pLocal1 = pArg1->p08;
    if (!pLocal1)
    {
        void* pLocal2 = sub_00000001403EE5A0();
        pLocal1 = pLocal2;
    }
    pArg2->p00 = sub_000000014068D970(pLocal1, pArg1->p00);
    return pArg2;
}
