// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140609660;
struct Object_140609660_1;
struct Object_140609660_2;
struct Object_140609660_3;
struct Object_140609660_4;
struct Object_140609660
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140609660_1
{
    void* p00;                          // 0x00
};
struct Object_140609660_2
{
    void* _unk0x00[3];
};
struct Object_140609660_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140609660_4
{
    void* p00;                          // 0x00
};

unsigned char sub_0000000140608F90(void*, void*, void*);   // 0x0000000140608F90
void* sub_000000014060A840(void*);   // 0x000000014060A840
void* ErrorCode_1412C7280(void*, void*);   // 0x000000014060B700

// 0x0000000140609660
void sub_0000000140609660(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140609660* pLocal1 = (Object_140609660*)pArg1;
    pLocal1 = (Object_140609660*)(&pLocal1->n08);
    for (; pLocal1 != pArg2; pLocal1 = (Object_140609660*)(&pLocal1->n08))
    {
        Object_140609660_4* pLocal2 = (Object_140609660_4*)pLocal1;
        void* pLocal3 = ((Object_140609660_1*)sub_000000014060A840(pLocal1))->p00;
        Object_140609660_2 tLocal5;
        void* pLocal4;
        while (pLocal2 != pArg1 && (pLocal4 = &tLocal5, sub_0000000140608F90(ErrorCode_1412C7280(pLocal4, pArg3), &pLocal3, &((Object_140609660_3*)((char*)pLocal2 - 8))->n00)))
        {
            pLocal2->p00 = ((Object_140609660_1*)sub_000000014060A840((char*)pLocal2 - 8))->p00;
            pLocal2 = (Object_140609660_4*)((char*)pLocal2 - 8);
        }
        pLocal2->p00 = ((Object_140609660_1*)sub_000000014060A840(&pLocal3))->p00;
    }
}
